#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int penarikan(int *saldo);
int transfer(int *saldo);
int pembayaran(int *saldo);
void cekSaldo(int saldo);

char user[20];
char pass[10];
int saldo = 4000000;

int main() {
    printf(">>>>>>> SELAMAT DATANG DI PROJECT KELOMPOK 4 <<<<<<<\n");
    printf("________________________________________________________\n");
    printf(">>>>>>>>>>>>>>>>>>>> ATM BAHAGIA :) <<<<<<<<<<<<<<<<<<<\n");
    printf(" ___________________\n");
    printf(" | ______________ |\n");
    printf(" | | ATM BAHAGIA | |\n");
    printf(" | |              | |\n");
    printf(" | |______________| |\n");
    printf(" |__________________|\n");
    printf("Silakan login terlebih dahulu sebelum melakukan transaksi\n");
    
    printf("Username: ");
    scanf("%19s", user);

    printf("Password: ");
    scanf("%9s", pass);

    // system("cls"); // gunakan ini hanya jika di Windows

    if (strcmp(pass, "coding") != 0) {
        printf("Password tidak valid.\n");
        return 1;
    }

    int pilihan;
    while (1) {
        printf("\n========== MENU ATM BAHAGIA ==========\n");
        printf("1. Penarikan\n");
        printf("2. Transfer\n");
        printf("3. Pembayaran\n");
        printf("4. Cek Saldo\n");
        printf("5. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                penarikan(&saldo);
                break;
            case 2:
                transfer(&saldo);
                break;
            case 3:
                pembayaran(&saldo);
                break;
            case 4:
                cekSaldo(saldo);
                break;
            case 5:
                printf("==========================================\n");
                printf("Terima kasih telah menggunakan ATM BAHAGIA kami.\n");
                printf("Semoga hari Anda senantiasa bahagia :)\n");
                printf("    *****\n");
                printf("   *     *\n");
                printf("  *  O O  *\n");
                printf("  *   ^   *\n");
                printf("  * \\___/ *\n");
                printf("   *     *\n");
                printf("    *****\n");
                printf("==========================================\n");
                return 0;
            default:
                printf("Pilihan tidak valid. Silakan coba lagi.\n");
        }
    }
    return 0;
}

int penarikan(int *saldo) {
    char noATM[20], sandi[10];
    int nominal;
    printf("\n>>>>>>>>>>>>>>> PENARIKAN <<<<<<<<<<<<<<<\n");
    printf("No ATM: ");
    scanf("%19s", noATM);

    printf("Masukan nominal penarikan: ");
    scanf("%d", &nominal);

    printf("Sandi: ");
    scanf("%9s", sandi);

    if (strcmp(sandi, "coding") != 0) {
        printf("Sandi tidak valid.\n");
        return 0;
    }

    if (nominal > *saldo) {
        printf("Saldo tidak cukup untuk penarikan.\n");
    } else {
        *saldo -= nominal;
        printf("Penarikan sebesar %d berhasil. Sisa saldo: %d\n", nominal, *saldo);
    }
    return 0;
}

int transfer(int *saldo) {
    char noATM[20], noTujuan[20], sandi[10];
    int nominal;

    printf("\n>>>>>>>>>>>>>>> TRANSFER <<<<<<<<<<<<<<<\n");
    printf("No ATM: ");
    scanf("%19s", noATM);

    printf("No tujuan transfer: ");
    scanf("%19s", noTujuan);

    printf("Nominal: ");
    scanf("%d", &nominal);

    printf("Sandi: ");
    scanf("%9s", sandi);

    if (strcmp(sandi, "coding") != 0) {
        printf("Sandi tidak valid.\n");
        return 0;
    }

    if (nominal > *saldo) {
        printf("Saldo tidak cukup untuk transfer.\n");
    } else {
        *saldo -= nominal;
        printf("Transfer sebesar %d ke nomor tujuan %s berhasil.\n", nominal, noTujuan);
        printf("Sisa saldo Anda: %d\n", *saldo);
    }
    return 0;
}

int pembayaran(int *saldo) {
    char noATM[20], sandi[10];
    int nominal;

    printf("\n>>>>>>>>>>>>>>> PEMBAYARAN <<<<<<<<<<<<<<\n");
    printf("No ATM: ");
    scanf("%19s", noATM);

    printf("Masukan nominal pembayaran: ");
    scanf("%d", &nominal);

    printf("Sandi: ");
    scanf("%9s", sandi);

    if (strcmp(sandi, "coding") != 0) {
        printf("Sandi tidak valid.\n");
        return 0;
    }

    if (nominal > *saldo) {
        printf("Saldo tidak cukup untuk pembayaran.\n");
    } else {
        *saldo -= nominal;
        printf("Pembayaran sebesar %d berhasil. Sisa saldo: %d\n", nominal, *saldo);
    }
    return 0;
}

void cekSaldo(int saldo) {
    printf("\n>>>>>>>>>>>>>> CEK SALDO <<<<<<<<<<<<<<<\n");
    printf("Saldo Anda saat ini adalah: %d\n", saldo);
}
