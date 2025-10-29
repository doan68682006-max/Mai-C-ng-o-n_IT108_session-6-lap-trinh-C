#include <stdio.h>

int main() {
    int n;
    do {
        printf("Nhap mot so nguyen duong (1-10): ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Gia tri khong hop le! Vui long nhap lai.\n");
        }
    } while (n < 1 || n > 10);

    printf("\n=== Bang cuu chuong %d ===\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}

