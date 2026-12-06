#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// 1 dollar necha so'm. Kurs o'zgarib turadi, menyudan yangilash mumkin
double kurs = 12000.0;

// raqam o'qiydi, xato kiritilsa false qaytaradi
bool read_number(double *n)
{
    char buf[64];
    char *end;

    if (fgets(buf, sizeof(buf), stdin) == NULL)
        return false;

    *n = strtod(buf, &end);
    if (end == buf)
        return false; // umuman raqam emas

    return true;
}

void harorat()
{
    double t;
    bool to_fahrenheit;

    printf("\n1. Selsiy -> Farengeyt\n");
    printf("2. Farengeyt -> Selsiy\n> ");

    double tanlov;
    if (!read_number(&tanlov) || (tanlov != 1 && tanlov != 2)) {
        printf("Noto'g'ri tanlov\n");
        return;
    }
    to_fahrenheit = (tanlov == 1);

    printf("Haroratni kiriting: ");
    if (!read_number(&t)) {
        printf("Bu raqam emas!\n");
        return;
    }

    if (to_fahrenheit) {
        if (t < -273.15) {
            printf("Absolyut noldan past harorat bo'lmaydi :)\n");
            return;
        }
        printf("%.1f C = %.1f F\n", t, t * 9 / 5 + 32);
    } else {
        double c = (t - 32) * 5 / 9;
        if (c < -273.15) {
            printf("Absolyut noldan past harorat bo'lmaydi :)\n");
            return;
        }
        printf("%.1f F = %.1f C\n", t, c);
    }
}

void valyuta()
{
    double summa;
    bool dollardan;

    printf("\n(kurs: 1$ = %.2f so'm)\n", kurs);
    printf("1. Dollar -> So'm\n");
    printf("2. So'm -> Dollar\n> ");

    double tanlov;
    if (!read_number(&tanlov) || (tanlov != 1 && tanlov != 2)) {
        printf("Noto'g'ri tanlov\n");
        return;
    }
    dollardan = (tanlov == 1);

    printf("Summani kiriting: ");
    if (!read_number(&summa) || summa < 0) {
        printf("Summa noto'g'ri\n");
        return;
    }

    if (dollardan)
        printf("%.2f $ = %.2f so'm\n", summa, summa * kurs);
    else
        printf("%.2f so'm = %.2f $\n", summa, summa / kurs);
}

void kursni_ozgartir()
{
    double yangi;
    printf("Yangi kurs (1$ necha so'm): ");
    if (!read_number(&yangi) || yangi <= 0) {
        printf("Kurs noto'g'ri, eskisi qoldi\n");
        return;
    }
    kurs = yangi;
    printf("Kurs yangilandi: 1$ = %.2f so'm\n", kurs);
}

int main()
{
    bool running = true;
    double tanlov;

    while (running) {
        printf("\n===== KONVERTOR =====\n");
        printf("1. Harorat\n");
        printf("2. Valyuta\n");
        printf("3. Kursni o'zgartirish\n");
        printf("0. Chiqish\n> ");

        if (!read_number(&tanlov)) {
            printf("Raqam kiriting\n");
            continue;
        }

        switch ((int)tanlov) {
        case 1: harorat(); break;
        case 2: valyuta(); break;
        case 3: kursni_ozgartir(); break;
        case 0:
            running = false;
            break;
        default:
            printf("Bunday bo'lim yo'q\n");
        }
    }

    printf("Xayr!\n");
    return 0;
}
