#include <stdio.h>

int main() {
    int n, x, count = 0, digit, original_n;
    do {
        printf("Nhap so nguyen duong n: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("Vui long nhap so nguyen duong!\n");
        }
    } while (n <= 0);
    do {
        printf("Nhap chu so x (0-9): ");
        scanf("%d", &x);
        if (x < 0 || x > 9) {
            printf("Vui long nhap chu so tu 0 den 9!\n");
        }
    } while (x < 0 || x > 9);

    original_n = n;

    while (n > 0) {
        digit = n % 10; 
        if (digit == x) {
            count++; 
        }
        n = n / 10;            
    }
    printf("Chu so %d xuat hien %d lan trong %d.\n", x, count, original_n);

    return 0;
    }

