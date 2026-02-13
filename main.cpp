#include <cstdio>

int main() {

    int sayilar[10], sayac = 0;
    int enbuyuk = 0;

    printf("Diziye kaydetmek istediginiz sayilari giriniz: ");

    for (int i = 0; i < 10; i++) {
        scanf("%d", &sayilar[i]);

        if(sayilar[i] > enbuyuk) {
            enbuyuk = sayilar[i];
            sayac = i;
        }
    }

    printf("Dizinin en buyuk elemani: %d, dizideki sirasi: %d", enbuyuk, sayac);

    return 0;
}