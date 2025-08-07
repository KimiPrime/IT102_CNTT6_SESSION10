#include <stdio.h>

int main() {
    int a[] = {9, 4, 6, 2, 8}, n = 5;

    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;

        if (min != i) {
            int tmp = a[i];
            a[i] = a[min];
            a[min] = tmp;
        }
    }

    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
