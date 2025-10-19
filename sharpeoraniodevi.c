#include <stdio.h>


//Amacýmýz her bir risk icin ne kadar ek getiri elde edlildigini gostermek.
//Sharpe oranini hesaplarýz yani
//formulu ise (toplam getiri-risksiz oran) / Standart sapma

int main() {
	//degisken tanimlamalari
	//double kullandik cunku ondalikli sayilari daha iyi depolar.
	double toplamGetiri, risksizOran, standartSapma, sharpeOrani;
	
	printf("Sharpe Orani Hesaplayiciya Hos Geldiniz!\n");
	
	//veri alma ve giris doðrulama
	//do-while dongusu kullandik kullanici hatasiz giris yapana kadar dongu devam eder.
	
	do {
	
	printf("Lutfen Yatirim Getirisini (ornek: 0.15 icin 15) %% cinsinden girin: ");
	if (scanf("%lf", &toplamGetiri) != 1) {
		//sayisal olmayan giris hatasi durumu
		printf("\n HATA!! Lutfen sadece sayisal deger giriniz.\n");
		while (getchar() != '\n');
	} else if (toplamGetiri < 0) {
		//negatif getiri hatasi
		printf("\n HATA!!: POZITIF BIR SAYI GIRIN!!\n");	
	} else {
		//gecerli bir giris yapildi donguden cýkar.
		break;
	}
} while (1);//break ile kontrollü cýkýs.
	
	do {
	
	printf("Lutfen Risksiz Faiz Oranini (ornek olarak: 0.5 icin 5) %% cinsinden giriniz: ");
	if (scanf("%lf", &risksizOran) != 1) {
		printf("\n HATA!! Lutfen sadece sayisal deger giriniz.\n");
		while (getchar() != '\n');
	} else if (risksizOran < 0) {
		printf("\n HATA!!: POZITIF BIR SAYI GIRIN!!\n");	
	} else {
		break;
	}
} while (1);
		
	
	do{
	
	printf("Lutfen Risk (Standart sapmasini) (ornek olarak: 0.12 icin 12) %% cinsinden giriniz: ");
	if (scanf("%lf", &standartSapma) != 1) {
		printf("\n HATA!! Lutfen sadece sayisal deger giriniz.\n");
		while (getchar() != '\n');
	} else if (standartSapma < 0) {
		printf("\n HATA!!: POZITIF BIR SAYI GIRIN!!\n");	
	} else {
		break;
	}
} while (1);
	
	// veri donusumu
	//kullanicidan alýnan sayýyý 100'e bolerek ondalýklý sayý alýyoruz.
	
	toplamGetiri /= 100.0;
	risksizOran /= 100.0;
	standartSapma /= 100.0;
	
	//payda sýfýr olmamasi icin kontrol meakanizmasý
	//risk orani sifir ise zaten yatirim risksizdir.
	
if (standartSapma <= 0) {
	printf("\n HATA!! RÝSK 0 VEYA NEGATÝF OLAMAZ.LUTFEN 0 VEYA DAHA BÜYÜK BÝR SAYÝ GÝRÝNÝZ!!");
	return 1;
	}
	
	//sharpe oranini hesapliyoruz.
	
	
	sharpeOrani = (toplamGetiri - risksizOran) / standartSapma;
	
	//sonuclarýn yazdirilmasi 
	
	printf("\n SONUCLAR!! \n");
	// %f format belirleyicisi, ondalýklý olarak yazdýrmasýný saglar.
	printf("Yatirim Getirisi : %f\n", toplamGetiri);
	printf("Risksiz Faiz Orani : %f\n", risksizOran);
	printf("Risk (Standart Sapma) : %f\n", standartSapma);
	
	printf("\n ORAN SONUCLARII!! \n");
	//%.4f sayýyýyý 4 basamaklý ondalýklý olarak yazar.
	printf("Hesaplanan Sharpe Orani: %.4f\n", sharpeOrani);
	
	//Degerlendirme kismi
	//cýkan sharpe oranýný degerlendiriyoruz.
	printf("\n DEGERLENDIRME SONUCU!! \n");
	if (sharpeOrani >= 3.0) {
		printf("Bu Yatirim Mukkemel Bir Dengeye Sahip. \n");
	} else if (sharpeOrani >= 2.0) {
		printf("Bu Yatirim Iyi Bir Dengeye Sahiptir. \n");
	} else if (sharpeOrani >= 1.0) {
		printf("Bu Yatirim Normal Bir Dengeye Sahiptir. \n");
	} else if (sharpeOrani >= 0.0) {
		printf("Bu Yatirim 1'in Altnda Bir Dengeye Sahiptir. \n");
	} else {
		// sharpe orani negatif olmasi kötü bir durumdur.
		printf("\n !!!Sharpe Orani Negatiftir!! \n");
		printf("Yatirim Alinan Riske Deðmez.Risksiz Faiz Oranindan Bile Daha Az Getiri Saglar. \n");
		}
	printf("\n Programi Kapatmak Icin Herhangi Bir Tusa Basin..");
	getchar();
	getchar();

	return 0;
}
