#include <stdio.h>

int main() {
    int bSayi, pSayi, blok[10], surec[10], dolu[10] = {0}, toplamArtik = 0;

    printf("Blok sayisi: ");
    scanf("%d", &bSayi);
    if (bSayi <= 0 || bSayi > 10) return 0;

    printf("Blok boyutlari: ");
    for (int i = 0; i < bSayi; i++)
        scanf("%d", &blok[i]);

    printf("Surec sayisi: ");
    scanf("%d", &pSayi);
    if (pSayi <= 0 || pSayi > 10) return 0;

    printf("Surec boyutlari: ");
    for (int i = 0; i < pSayi; i++)
        scanf("%d", &surec[i]);

    printf("\n--- FIRST-FIT BELLEK TAHSISI ---\n");
    for (int i = 0; i < pSayi; i++) {
        int secilen = -1;

        for (int j = 0; j < bSayi; j++) {
            if (!dolu[j] && blok[j] >= surec[i]) {
                secilen = j;
                break;
            }
        }

        if (secilen != -1) {
            dolu[secilen] = 1;
            int artik = blok[secilen] - surec[i];
            toplamArtik += artik;
            printf("P%d (%d KB) -> Blok %d (%d KB) | Bos kalan: %d KB\n",
                   i + 1, surec[i], secilen + 1, blok[secilen], artik);
        } else {
            printf("P%d (%d KB) -> Yerlesemedi\n", i + 1, surec[i]);
        }
    }

    printf("Toplam ic parcalanma: %d KB\n", toplamArtik);

    return 0;
}
