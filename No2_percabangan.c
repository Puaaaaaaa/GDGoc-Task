// Fuad Ali Zurriyat
// No 2 Percabangan
#include <stdio.h>
int main() {
    int angka;
    printf("Masukkan pin anda: ");
    scanf("%d", &angka);

    if (angka == 7667) {
        printf("Selamat datang Tuan\n");
    } else {
        printf("Pin anda salah, silahkan coba lagi.\n");
    }

    return 0;
}