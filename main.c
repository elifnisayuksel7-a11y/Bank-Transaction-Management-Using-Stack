#include <stdio.h>
#include <stdlib.h>


struct node{
    int para;
    struct node *sonraki;
};
struct node *top = NULL;

void push(int ekle){
    struct node *yeni = (struct node*)malloc (sizeof(struct node));
    if(yeni == NULL){
        printf("bellek ayrýlamadý");
        return;
    }

    yeni->para=ekle;
    yeni->sonraki=top;
    top = yeni;
}

void pop(){
    if(top==NULL){
        printf("stack boþ");
        return;
    }
    struct node *silinecek = top;
    top = silinecek->sonraki;
    free(silinecek);
    return;
}

void peek(){
    if(top==NULL){
        printf("stack boþ");
        return;
    }

    printf("son iþlem : %d" , top->para);

}

void display(){
     if(top==NULL){
        printf("stack boþ");
        return;
    }
    struct node *gezici = top;
    while(gezici!=NULL){
        printf("%d" , gezici->para);
        gezici = gezici->sonraki;
    }
    return;
}

void search(int aranan){
    if(top==NULL){
        printf("stack boþ");
        return;
    }

    struct node *gezici = top;
    while(gezici!=NULL && gezici->para!=aranan){
        gezici = gezici->sonraki;
    }

    if(gezici == NULL){
        printf("bulunamadý");
        return;
    }
    else{
        printf("bulundu");
        return;
    }
}

void netTutar(){
    if(top==NULL){
        printf("stack boþ");
        return;
    }

    int toplam = 0;
    struct node *gezici = top;
    while(gezici!=NULL){
        toplam+= gezici ->para;
        gezici = gezici->sonraki;
    }
    printf("%d" , toplam);
}

void iþlemsayisi(){


    int count = 0;
    struct node *gezici = top;
    while(gezici!=NULL){
        count ++;
        gezici = gezici->sonraki;

    }
    printf("iþlem sayýsý %d" , count);
}

int main() {
    int secim, tutar, aranan;

    top = NULL;

    do {
        printf("\n--- BANKA ISLEM GECMISI ---\n");
        printf("1. Islem ekle (Para yatir/cek)\n");
        printf("2. Son islemi geri al\n");
        printf("3. Son islemi goruntule\n");
        printf("4. Tum islemleri listele\n");
        printf("5. Islem ara\n");
        printf("6. Toplam tutari hesapla\n");
        printf("7. Islem sayisini goster\n");
        printf("0. Cikis\n");

        printf("Seciminiz: ");
        scanf("%d", &secim);

        switch (secim) {

            case 1:
                printf("Islem tutarini giriniz: ");
                printf("\nPara yatirmak icin pozitif, cekmek icin negatif deger girin: ");
                scanf("%d", &tutar);
                push(tutar);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Aranacak islem tutarini giriniz: ");
                scanf("%d", &aranan);
                search(aranan);
                break;

            case 6:
                toplam();
                break;

            case 7:
                islemsayisi();
                break;

            case 0:
                printf("Programdan cikiliyor...\n");
                break;

            default:
                printf("Hatali secim! Tekrar deneyin.\n");
        }

    } while (secim != 0);

    return 0;
}
