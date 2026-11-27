#include <stdio.h>

int main(void)
{
    int a[10][10];
    int m, n, i, j, k, column, value;

    printf("Введіть m і n (від 1 до 10): ");
    int read = scanf("%d%d", &m, &n);
    if (read != 2) {
        printf("Введіть два цілі числа.\n");
        return 1;
    }
    if (m < 1 || m > 10 || n < 1 || n > 10) {
        printf("Неправильні розміри.\n");
        return 1;
    }

    printf("Введіть матрицю:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            read = scanf("%d", &a[i][j]);
            if (read != 1) {
                printf("Некоректне число в матриці.\n");
                return 1;
            }
        }
    }

    printf("До сортування:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++)
            printf("%5d", a[i][j]);
        printf("\n");
    }

    for (column = 0; column < n; column++) {
        for (i = 1; i < m; i++) {
            value = a[i][column];
            j = 0;
            while (j < i && a[j][column] <= value)
                j++;
            for (k = i; k > j; k--)
                a[k][column] = a[k - 1][column];
            a[j][column] = value;
        }
    }

    printf("Після сортування:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++)
            printf("%5d", a[i][j]);
        printf("\n");
    }
    return 0;
}