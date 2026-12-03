#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

#define MAX_N 100

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int n;
    int arr[MAX_N];

    printf("Введите количество элементов массива (n): ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_N) {
        printf("Некорректный размер массива.\n");
        return 1;
    }

    printf("Введите %d целых чисел (положительных и отрицательных):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int min_val = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
    }

    long long sum = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] != min_val) {
            sum += arr[i];
            count++;
        }
    }

    if (count > 0) {
        double average = (double)sum / count;
        printf("\nМинимальное значение: %d\n", min_val);
        printf("Среднее арифметическое остальных элементов: %.4f\n", average);
    }
    else {
        printf("\nВсе элементы массива равны минимальному значению. Вычисление среднего невозможно.\n");
    }

    return 0;
}