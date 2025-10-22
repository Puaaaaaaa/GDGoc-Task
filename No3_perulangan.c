// Fuad Ali Zurriyat
// No 3 Perulangan
#include <stdio.h>

int main() {
    int n, i, total = 0;

    printf("Masukkan bilangan: ");
    scanf("%d", &n);

    for (i = n; i >= 1; i--) {
        total += i;
        printf("%d", i);
        if (i > 1) {
            printf(" + ");
        }
    }
    printf(" = %d\n", total);
    return 0;
    
}