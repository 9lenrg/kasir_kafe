#include <stdio.h>

int harga(int pesan,int jumlah){
    if(pesan == 1){
        return 15000 * jumlah;
    }else if(pesan == 2){
        return 12000 * jumlah;
    }else if(pesan == 3){
        return 14000 * jumlah;
    }else if(pesan == 4){
        return 10000 * jumlah;
    }else if(pesan == 5){
        return 15000 * jumlah;
    }else if(pesan == 6){
        return 13000 * jumlah;
    }else if(pesan == 7){
        return 20000 * jumlah;
    }else if(pesan == 8){
        return 25000 * jumlah;
    }else if(pesan == 9){
        return 24000 * jumlah;
    }else if(pesan == 10){
        return 11000 * jumlah;
    }else if(pesan == 11){
        return 19000 * jumlah;
    }else if(pesan == 12){
        return 25000 * jumlah;
    }else if(pesan == 13){
        return 5000 * jumlah;
    }else if(pesan == 14){
        return 26000 * jumlah;
    }else{
        return 0;
    }
}

int main(){
    printf("===================MENU CAFE KENANGAN===================\n");
    printf("|1. Nasi Goreng      Rp15k| 8. Martabak         Rp25k|\n");
    printf("|2. Mie Goreng       Rp12k| 9. Pisang Goreng    Rp24k|\n");
    printf("|3. Mie Tek-Tek      Rp4k | 10. Kopi Hitam      Rp11k|\n");
    printf("|4. Mie Rebus        Rp10k| 11. Sanger hangat   Rp19k|\n");
    printf("|5. Seblak           Rp15k| 12. Kopi Susu       Rp25k|\n");
    printf("|6. Kentang Goreng   Rp13k| 13. Teh Manis       Rp5k |\n");
    printf("|7. Roti Bakar       Rp20k| 14. Jus Alpukat     Rp26k|\n");
    printf("========================================================\n");

    int pesan, jumlah;
    int pesananNo1 = 0, pesananNo2 = 0, pesananNo3 = 0, pesananNo4 = 0, pesananNo5 = 0, pesananNo6 = 0, pesananNo7 = 0;
    int pesananNo8 = 0, pesananNo9 = 0, pesananNo10 = 0, pesananNo11 = 0, pesananNo12 = 0, pesananNo13 = 0, pesananNo14 = 0;
    char ulang;
    do{
        printf("\nPilih yang ingin Anda pesan (1-14): ");
        scanf("%d",&pesan);
        printf("Jumlah yang Anda inginkan: ");
        scanf("%d",&jumlah);

        if(pesan == 1){
            pesananNo1 += jumlah;
        }else if(pesan == 2){
            pesananNo2 += jumlah;
        }else if(pesan == 3){
            pesananNo3 += jumlah;
        }else if(pesan == 4){
            pesananNo4 += jumlah;
        }else if(pesan == 5){
            pesananNo5 += jumlah;
        }else if(pesan == 6){
            pesananNo6 += jumlah;
        }else if(pesan == 7){
            pesananNo7 += jumlah;
        }else if(pesan == 8){
            pesananNo8 += jumlah;
        }else if(pesan == 9){
            pesananNo9 += jumlah;
        }else if(pesan == 10){
            pesananNo10 += jumlah;
        }else if(pesan == 11){
            pesananNo11 += jumlah;
        }else if(pesan == 12){
            pesananNo12 += jumlah;
        }else if(pesan == 13){
            pesananNo13 += jumlah;
        }else if(pesan == 14){
            pesananNo14 += jumlah;
        }else{
            printf("Pesanan tidak valid.\n");
        }
    printf("\nMau beli lagi? [y/t] : ");
    scanf(" %c", &ulang);
    }while (ulang=='y');

    float total_tagihan;
    float diskon1 = 0.2, diskon2 = 0.3;
    float total_diskon;
    total_tagihan = harga(1,pesananNo1) + harga(2,pesananNo2) + harga(3,pesananNo3) + harga(4,pesananNo4) + harga(5,pesananNo5) + harga(6,pesananNo6) + harga(7,pesananNo7) +
                    harga(8,pesananNo8) + harga(9,pesananNo9) + harga(10,pesananNo10) + harga(11,pesananNo11) + harga(12,pesananNo12) + harga(13,pesananNo13) + harga(14,pesananNo14);

    if(total_tagihan >=  100000 && total_tagihan < 200000){
        printf("\nSelamat, Anda mendapatkan diskon 20%%");
        total_diskon = total_tagihan - (total_tagihan * diskon1);
    }else if(total_tagihan >= 200000){
        printf("\nSelamat, Anda mendapatkan diskon 30%%");
        total_diskon = total_tagihan - (total_tagihan * diskon2);
    }else{
        total_diskon = total_tagihan;
    }

    printf("\n===================STRUK===================\n");
    printf("Kuantitas      Deskripsi    Total\n");
    if(pesananNo1 > 0){
        printf("   %d       Nasi Goreng      Rp%d\n",pesananNo1, harga(1,pesananNo1));
    }if(pesananNo2 > 0){
        printf("   %d       Mie Goreng       Rp%d\n",pesananNo2, harga(2,pesananNo2));
    }if(pesananNo3 > 0){
        printf("   %d       Mie Tek-Tek      Rp%d\n",pesananNo3, harga(3,pesananNo3));
    }if(pesananNo4 > 0){
        printf("   %d       Mie Rebus        Rp%d\n",pesananNo4, harga(4,pesananNo4));
    }if(pesananNo5 > 0){
        printf("   %d       Seblak           Rp%d\n",pesananNo5, harga(5,pesananNo5));
    }if(pesananNo6 > 0){
        printf("   %d       Kentang Goreng   Rp%d\n",pesananNo6, harga(6,pesananNo6));
    }if(pesananNo7 > 0){
        printf("   %d       Roti Bakar       Rp%d\n",pesananNo7, harga(7,pesananNo7));
    }if(pesananNo8 > 0){
        printf("   %d       Martabak         Rp%d\n",pesananNo8, harga(8,pesananNo8));
    }if(pesananNo9 > 0){
        printf("   %d       Pisang Goreng    Rp%d\n",pesananNo9, harga(9,pesananNo9));
    }if(pesananNo10 > 0){
        printf("   %d       Kopi Hitam       Rp%d\n",pesananNo10, harga(10,pesananNo10));
    }if(pesananNo11 > 0){
        printf("   %d       Sanger Hangat    Rp%d\n",pesananNo11, harga(11,pesananNo11));
    }if(pesananNo12 > 0){
        printf("   %d       Kopi Susu        Rp%d\n",pesananNo12, harga(12,pesananNo12));
    }if(pesananNo13 > 0){
        printf("   %d       Teh Manis        Rp%d\n",pesananNo13, harga(13,pesananNo13));
    }if(pesananNo14 > 0){
        printf("   %d       Jus Alpukat      Rp%d\n",pesananNo14, harga(14,pesananNo14));
    }
    printf("TOTAL                       Rp%.2f\n",total_diskon);
    printf("===========================================\n");

    int metode;
    int uang;
    float kembalian;
    printf("\n\nMetode Pembayaran");
    printf("\n1.Cash");
    printf("\n2.Transfer");
    printf("\nPilih metode pembayaran (1-2): ");
    scanf("%d",&metode);

    if(metode == 1){
        printf("\nMasukkan uang Anda:   Rp");
        scanf("%d",&uang);
        if(uang > total_diskon){
            kembalian = uang - total_diskon;
            printf("Kembalian Anda:     Rp%.2f\n", kembalian);
        }else{
            printf("Pembayaran tidak cukup!\n");
        }
    }else{
        printf("\nKirim uang ke nomor rekening penjual sesuai nominal total belanja Anda.");
    }
    printf("\nTerima kasih!\n");

    return 0;
}

