#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <math.h>

#define N 10

int task1();
int task2();
double f(double x);

int main() {
    setlocale(LC_CTYPE, "RUS");
    task1();
    task2();
    return 0;
}

// Вариант 3
int task1() {
    float A[N], B[N], temp;
    double sum = 0;
    printf("Введите элементы массива:\n");
    for (int i = 0; i < N; i++) {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
        B[i] = A[i];
        sum += B[i];
    }

    for (int i = 0; i < N; i++)
        if (A[i] < 0)
            A[i] = 0;

    printf("\n| индекс | исходное значение | новое значение |\n");
    for (int i = 0; i < N; i++)
        printf("| %6d | %17.3f | %14.3f |\n", i + 1, B[i], A[i]);
    printf("Среднее арифметическое исходного массива: %.3f\n", sum / N);
    return 0;
}

// Задание 2
int task2() {
    double Y[100];
    double step = (2.2 - 0.2) / (100 - 1);
    double positive_sum = 0, negative_sum = 0;
    int positive_count = 0, negative_count = 0;

    for (int i = 0; i < 100; i++)
        Y[i] = f(0.2 + i * step);

    for (int i = 0; i < 100; i++) {
        if (Y[i] > 0) {
            positive_sum += Y[i];
            positive_count++;
        } else if (Y[i] < 0) {
            negative_sum += Y[i];
            negative_count++;
        }
    }

    printf("Массив Y: сумма положительных = %.4lf, сумма отрицательных = %.4lf, ",
           positive_sum, negative_sum);
    printf("положительных = %d, отрицательных = %d, среднее положительных = %.4lf\n",
           positive_count, negative_count, positive_sum / positive_count);
    return 0;
}

double f(double x) {
    return 1.8 * x * x - sin(10 * x);
}
