#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>
/**
 * @brief Выводит текст и считывает с клавиатуры занчение с плавающей точкой
 * @param *string - текст
 * @return Считанное значение
 */
double getDouble(const char *string);
/**
 * @brief Вычисляет значение y по введённому х
 * @param x - введённое число
 * @return Считанное значение
 */
double Y(const double x);
/**
 * @brief Вычисляет значение слагаемого суммы
 * @param x - введённое число
 * @param pref - значение прошлого слагаемого
 * @param k - значение счётчика
 * @return Считанное значение
 */
double summa(const double x, const double pref, const int k);
/**
 * @brief Проверяет ограничения программы
 * @param h - значение переменной h
 * @param e - значение переменной e
 * @return 0 если ограничения программы не нарушены, иначе "Error!" и завершение программы
 */
double checkNum(const double h, const double e);
/**
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main() {
    double xnach = getDouble("Enter initial x:");
    double xkon = getDouble("Enter final x:");
    double h = getDouble("Enter step:");
    double e = getDouble("Enter accuracy:");
    checkNum(h,e);
    for (xnach; xnach<=xkon+DBL_EPSILON; xnach+=h) {
        double pref=1.0;
        double summ=pref;
        int k=0;
        while (fabs(Y(xnach)-summ)>e) {
            pref = summa(xnach, pref,k);
            summ += pref;
            k++;
        }
        printf("X: %lf ", xnach);
        printf("Y: %lf ",Y(xnach));
        printf("Summ: %lf\n",summ);
    }
    return 0;
}

double getDouble(const char *string) {
    if (string==NULL) {
        printf("Error");
        exit(1);
    }
    printf("%s", string);
    double value = 0.0;
    if (scanf("%lf",&value) != 1)
    {
        printf("Error");
        exit(1);
    }
    return value;
}

double Y(const double x) {
    return cos(x);
}

double summa(const double x, const double pref, const int k) {
    return pref*-1*x*x/(4*k*k+6*k+2);
}
double checkNum(const double h,const double e) {
    if (h<=DBL_EPSILON || e<=DBL_EPSILON) {
        printf("Error");
        exit(1);
    }
}
