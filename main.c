#include <stdio.h>

int main(){

    // 1. Oy nomini aniqlash
    // int oy;
    // printf("Oyni sonda kiriting: "); scanf("%d", &oy);
    // switch (oy){
    //     case 1: printf("yanvar"); break;
    //     case 2: printf("fevral"); break;
    //     case 3: printf("mart"); break;
    //     case 4: printf("aprel"); break;
    //     case 5: printf("may"); break;
    //     case 6: printf("iyun"); break;
    //     case 7: printf("iyul"); break;
    //     case 8: printf("avgust"); break;
    //     case 9: printf("sentabr"); break;
    //     case 10: printf("oktabr"); break;
    //     case 11: printf("noyabr"); break;
    //     case 12: printf("dekabr"); break;
    //     default: printf("Bunday oy yoq");
    // }

    // 2. Transport turini aniqlash
    // int trans;
    // printf("Transport turini tanlang: "); scanf("%d", &trans);
    // switch (trans){
    //     case 1: printf("Avtobus"); break;
    //     case 2: printf("poyezd"); break;
    //     case 3: printf("samalyot"); break;
    //     case 4: printf("velosiped"); break;
    //     default: printf("Notogri tanlov");



    // 3. 1 dan 999 gacha sonni so‘z bilan yozish
    // int yuzlik, onlik, birlik, son;
    // printf("3 honali son kiriting: "); scanf("%d", &son);

    // if (son >= 10 && son <=999 ){
    //     yuzlik = son / 100;
    //     onlik = son % 10;
    //     birlik = son % 10;

    //     switch (yuzlik){
    //         case 1: printf("Bir yuz "); break;
    //         case 2: printf("Ikki yuz "); break;
    //         case 3: printf("Uch yuz "); break;
    //         case 4: printf("Tort yuz "); break;
    //         case 5: printf("Besh yuz "); break;
    //         case 6: printf("Olti yuz "); break;
    //         case 7: printf("Yetti yuz "); break;
    //         case 8: printf("Sakkiz yuz "); break;
    //         case 9: printf("Toqqiz yuz "); break;
    //     }
    //     switch (onlik){
    //         case 1: printf("on "); break;
    //         case 2: printf("yigirma "); break;
    //         case 3: printf("ottiz "); break;
    //         case 4: printf("qirq "); break;
    //         case 5: printf("ellik "); break;
    //         case 6: printf("oltmush "); break;
    //         case 7: printf("yetmush "); break;
    //         case 8: printf("sakson "); break;
    //         case 9: printf("toqson "); break;
    //     }
    //     switch (birlik){
    //         case 1: printf("bir"); break;
    //         case 2: printf("ikki"); break;
    //         case 3: printf("uch"); break;
    //         case 4: printf("tort"); break;
    //         case 5: printf("besh"); break;
    //         case 6: printf("olti"); break;
    //         case 7: printf("yetti"); break;
    //         case 8: printf("sakkiz"); break;
    //         case 9: printf("toqqiz"); break;
    //     }
    //}




    // 4.  Harfni unli yoki undosh ekanligini aniqlash

    // char h;
    // printf("Harf kiriting: "); scanf("%c", &h);
    
    // if (h >= 'A' && h <= 'Z' || h>= 'a' && h <= 'z'){
    //     switch (h) {
    //         case 'o': 
    //         case 'e': 
    //         case 'a': 
    //         case 'u': 
    //         case 'i': 
    //         case 'A': 
    //         case 'E': 
    //         case 'O':
    //         case 'U':
    //         case 'I':
    //         printf ("unli harf"); break;
    //         default: printf("undosh harf"); break;
    //     };
    // } else {
    //     printf("bunday harf yoq");
    // }

    // 5. Kun vaqtini aniqlash
    // int soat;
    // printf("Soatni kiriting: "); scanf("%d", &soat);
    // switch (soat){
    //     case 6 ... 11 : printf("Tong"); break;
    //     case 12 ... 17 : printf("Kunduzgi"); break;
    //     case 18 ... 21 : printf("Kechqurun"); break;
    //     case 22 ... 23:
    //     case 0 ... 5 : printf("Tungi vaqt"); break;
    //     default: printf("Xato vaqt");
    // }

    // 6. Yosh bo‘yicha bosqich
    // int yosh;
    // printf("Yoshingizni kiriting: "); scanf("%d", &yosh);
    // switch (yosh){
    //     case 0 ... 2: printf("Chaqaloq"); break;
    //     case 3 ... 12: printf("Bola"); break;
    //     case 13 ... 19: printf("Osmir"); break;
    //     case 20 ... 59: printf("Katta yoshdagi"); break;
    //     case 60 ... 100: printf("Qariyalar"); break;
    //     default: printf("xato"); break;
    // }
    
    // 7. Harorat tahlili
    // int harorat;
    // printf("Haroratni kiriting: "); scanf("%d", &harorat);
    // switch (harorat){
    //     case -15 ... 0: printf("Sovuq"); break;
    //     case 1 ... 10: printf("Iliq emas"); break;
    //     case 11 ... 20: printf("Motadil"); break;
    //     case 21 ... 35: printf("Issiq"); break;
    //     case 36 ... 100: printf("Juda issiq"); break; 
    // }

    // 8. Axborot o‘lchovini baytga o‘tkazish

    // int miqdor;
    // char b;
    // printf("Malumot hajmini va birligini kiriting: "); scanf("%d %c", &miqdor, &b);

    // switch(b){
    //     case 'b': printf("%d bayt", miqdor/8); break;
    //     case 'k': printf("%d bayt", miqdor*1024); break;
    //     case 'm': printf("%d bayt", miqdor*1024*1024); break;
    //     case 'g': printf("%d bayt", miqdor*1024*1024*1024); break;
    // }

    // 9. Dars jadvali

    // int para, kun;
    // printf("Hafta kunini va parani ketma ketlikda sonda kiriting: "); scanf("%d%d", &kun, &para);
    

    // if (para < 1 || para > 3){
    //     printf("Bunday para yoq");
    // }
    // switch (kun){
    //     case 1: printf("Dushanba kuni %d para bor", para); break;
    //     case 2: printf("Seshanba kuni %d para bor", para); break;
    //     case 3: printf("Chorshanba kuni %d para bor", para); break;
    //     case 4: printf("Payshanba kuni %d para bor", para); break;
    //     case 5: printf("Juma kuni %d para bor", para); break;
    //     case 6: printf("Dam olish kuni"); break;
    //     case 7: printf("Dam olish kuni"); break;
    // }


    // 10. Ertangi sanani aniqlash
    // int kun, oy, max = 31;
    // printf("Sanani kiriting: "); scanf("%d.%d", &kun, &oy);

    // switch (oy){
    //     case 2: max = 28; break;
    //     case 4: case 6: case 9: case 11: max = 30; break;
    // }

    // if (oy < 1 || oy > 12 || kun < 1 || kun > max){
    //     printf("Xato sana");
    // } else {
    //     kun++;
    //     if (kun > max){
    //         kun = 1;
    //         oy++;
    //         if (oy > 12) oy = 1;
    //     }

    //     printf("%d-", kun);
    //     switch (oy){
    //         case 1: printf("yanvar"); break;
    //         case 2: printf("fevral"); break;
    //         case 3: printf("mart"); break;
    //         case 4: printf("aprel"); break;
    //         case 5: printf("may"); break;
    //         case 6: printf("iyun"); break;
    //         case 7: printf("iyul"); break;
    //         case 8: printf("avgust"); break;
    //         case 9: printf("sentabr"); break;
    //         case 10: printf("oktabr"); break;
    //         case 11: printf("noyabr"); break;
    //         case 12: printf("dekabr"); break;
    //     }
    // }



}