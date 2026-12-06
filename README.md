# konvertor

Terminalda ishlaydigan kichik konvertor. Harorat va valyutani hisoblaydi.

C da `bool` (stdbool.h) bilan ishlashni sinab ko'rish uchun yozdim, shuning uchun kod ichida bool ko'p ishlatilgan.

## Nima qiladi

- Selsiy <-> Farengeyt
- Dollar <-> So'm
- dollar kursini o'zgartirish (kurs har kuni o'zgaradi, kodda taxminiy qiymat turibdi)

Harf yoki noto'g'ri raqam kiritsangiz dastur buzilmaydi, xato deb chiqaradi.

## Ko'rinishi

![screenshot](screenshot.jpg)

## Ishga tushirish

`make` qilib keyin `./konvertor` deb ishga tushiring. make bo'lmasa `gcc konvertor.c -o konvertor` ham bo'ladi.

## Keyin qo'shmoqchi bo'lganlarim

- Kelvin
- yevro, rubl
- kursni faylga saqlash, har safar qaytadan kiritmaslik uchun
