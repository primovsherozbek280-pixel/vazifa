// abaout learning centre resiptions!!!
#include <stdio.h>
#include <string.h>
#include<stdlib.h>
#include<ctype.h>
int checkIsm(char s[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (!isalpha(s[i]) && s[i] != ' ') return 0;
    }
    return 1;
}
int checkNumber(char s[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (!isdigit(s[i])) return 0;
    }
    return 1;
}

struct centre {
    char cours[1000];
    int price;
    char time[10];

};

int main()
 {
	system ("clear");
    struct centre pc[10] = {
        {"DASTURLASH ", 999, "17:30"},
        {"INGLIZ TILI", 700, "13:00"},
        {"RUS TILI", 500, "16:00"},
        {"MATIMATIKA", 550, "08:30"},
        {"ROBO TEXNIKA", 650, "10:30"},
        {"ONA TILI", 500, "16:30"},
        {"TURK TILI", 450, "14:00"},
        {"KORIS TILI", 550, "08:30"},
        {"XITOY TILI",800, "12:30"},
        {"BUGALTERIYA", 950, "16:30"}    };

    printf("\n\t================= KURSLAR JADVALI ==================\n");
    printf("\t|----------------------------------------------------|\n");
    printf("\t| %-3s | %-20s | %-8s |%-10s|\n", 
            "T/r", "  COURS", " PRICE", "LISSION TIME");
    printf("\t|----------------------------------------------------|\n");

    for (int i = 0; i < 10; i++) {
        printf("\t| %-3d | %-20s | %-6duzs| %-10s |\n",
               i + 1,
               pc[i].cours,
               pc[i].price,
               pc[i].time
        );
    }

    printf("\t|----------------------------------------------------|\n");
	int a;

	printf("\n Assalomu alaykum qaysi kurs haqida batafsil malumot berib otsam boladi tartib raqamini yozing :\n\n");
        scanf("%d",&a);
	switch(a)
             {
                 case 1: printf(" Ajoyib sizga Dasturlash kurslarimiz haqida malumot berib o'taman dasturlash kursdan yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli Xalqaro darajadagi ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz boladi . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;
		 case 2: printf(" Ajoyib sizga INGLIZ TIL kurslarimiz haqida malumot berib o'taman  kursizni yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib o'tsam asosiy ustozlarimiz oliy malumotli Xalqaro darajadagi  IELTS 9 AST 1600 sohibi bo'lgan ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz boladi . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;
		 case 3: printf(" Ajoyib sizga RUS TILI kurslarimiz haqida malumot berib o'taman  darslar yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli Xalqaro darajadagi ustozlardan bilim olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;
		 case 4: printf(" Ajoyib sizga MATIMATIKA kurslarimiz haqida malumot berib o'taman MATIMATIKA kursdan yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli Xalqaro darajadagi ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;
		 case 5: printf(" Ajoyib sizga ROBO TEXNIKA kurslarimiz haqida malumot berib o'taman ROBO TEXNIKA kursIdan yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli Xalqaro darajadagi ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;
		 case 6: printf(" Ajoyib sizga ONA TILI kurslarimiz haqida malumot berib o'taman ona tili kursdan yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli C1 darajadagi ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ;  "); break;
		 case 7: printf(" Ajoyib sizga TURK TILI kurslarimiz haqida malumot berib o'taman TURK TILI kursdan yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli Xalqaro darajadagi ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;
		 case 8: printf(" Ajoyib sizga KORIS TILI kurslarimiz haqida malumot berib o'taman  kursimizada yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli TOPIC  4 -  darajadagi ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ;"  ); break;
		 case 9: printf(" Ajoyib sizga XITOY TILI kurslarimiz haqida malumot berib o'taman XITOY kursdan yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli Xalqaro darajadagi ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;
		case 10: printf(" Ajoyib sizga BUGALTERIYA kurslarimiz haqida malumot berib o'taman BUGALYERIYA kursdan yuqori darajadigi ustozlarimiz dars beradi,qoshimcha qilib otsam asosiy ustozlarimiz oliy malumotli Xalqaro Kompaniyalarda foalyot yuritgan ustozlardan bilim va kunikmalar olish  imkoniyatiga ega bolasiz va undan tashqari siz xohlagan voqtizda coworkinga kelib o'z darslaringzni bemalol qilsaz boladi agar dars buyicha nimadur tushunmagan joyiz bolsa SUPPORT TEACHER ga murojat qilsaz bolad . Kursimiz sizga maqul boldimi agar sizda qanaqadur savollingiz bolsa 0 ni bosing agar maqul bulgan bolsa 1 ni ; " ); break;

              default:

                   printf("\nBUNAQA KURSIMIZ YUQ HOZIRCHA RUYXATNI QATA KO'ZDAN KECHIRISHIZNI SURAYMIZ !!!\n");
                  scanf("\n" );
return main();
           }
		char ism[100];
		char raqam[50];
		int b;

		puts("\n");
		scanf("%d", &b);
//		while (getchar() != '\n');
	if (b == 1) {
    do{
        printf("\nMARHAMAT TO'LIQ ISM FAMILYANGIZNI KIRITING : \n");
        scanf(" %[^\n]%*c", ism);

        if (!checkIsm(ism)){
           printf("Xatolik! Ism faqat harflardan iborat bo'lishi kerak!");
		}
         } while (!checkIsm(ism));

      do{
        printf("\nMARHAMAT TELEFON RAQAMINGIZNI KIRITING : \n");
        scanf(" %[^\n]%*c", raqam);
      if(!checkNumber(raqam)){
    printf("Xatolik! Telefon raqam faqat sonlardan iborat bo'lishi kerak ");
		  }
		}while (!checkNumber(raqam));
    printf("\nHurmatli %s siz bilan shartnoma tuzganimizdan xursandmiz\n", ism);
    printf("\nAGAR HOZIR TULOV QILSANGIZ SIZ UCHUN 10 foiz CHEGIRMA BOR!\n");
}
     else
   printf("\nADMEN @najottalim yoki +99895 710 45 10 ga murojaat qilishingiz mumkin!!!\n");
   return 0;
}
