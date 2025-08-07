#include <stdio.h>

int main() {
    int arr[] = {5, 10, 15, 20, 25};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x, found = 0;

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay tai vi tri %d\n", i);
            found = 1;
        }
    }

    if (!found)
        printf("Khong tim thay!\n");

    return 0;
}
