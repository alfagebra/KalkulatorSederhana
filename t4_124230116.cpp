#include <iostream>
#include <iomanip>
#include <string>
#include <conio.h>
#include <time.h>
using namespace std;

double last_riwayat = 0; //sebagai default riwayat
string riwayat = "Kosong";

//berfungsi untuk menjeda selama beberapa detik
void delay(unsigned int mseconds)
{
	clock_t goal = mseconds + clock();
	while (goal>clock());
}
//pass by value
double bagi(double bil1, double bil2)
{
	return bil1/bil2;
}
//pass by reference
void kali(double bil1, double bil2)
{
	system("cls");
	cout<<setfill('=')<<setw(33)<<'='<<endl;			
	cout<<"|\t 2. Perkalian \t\t|"<<endl;		
	cout<<setfill('=')<<setw(33)<<'='<<endl;
	cout<<"Inputkan 2 bilangan : "<<endl;
	cout<<"Bil. 1 = ";
	cin>>bil1;
	cout<<"Bil. 2 = ";
	cin>>bil2;
	cout<<endl;
	cout<<"Hasil Perkalian = "<<bil1*bil2<<endl;
	cout<<setfill('=')<<setw(33)<<'='<<endl;
	riwayat = to_string(bil1) + "*" + to_string(bil2);
	last_riwayat = bil1*bil2;
}
//pass by address
void kurang(double *bil1, double *bil2);

//pass by value
double tanda(double nilai)
{
	return nilai = -(nilai);
}
 
//program login
int main()
{	char loop;
	do{
		//deklarasi variabel yang dibutuhkan
		string data_login[2]={"eva", "124230116"};
		string user, pass;
		char ch;
	
		cout<<setfill('=')<<setw(33)<<'='<<endl;
		cout<<"|\t    Login Akun  \t|"<<endl;
		cout<<setfill('=')<<setw(33)<<'='<<endl;
	
		//Tampilan untuk menginput data
		cout<<"Username : ";
		cin>>user;
		cout<<"Password : ";
		ch=_getch();
		while(ch!=13)//karakter 13 merupakan enter
		{
			pass.push_back(ch);
			cout<<'*';
			ch = _getch();
		}
	
		cout<<endl;
		cout<<endl;
		cout<<"Loading...\n"<<endl;
		for(int i=1; i<=14; i++) 
		{
			delay(100); //memberikan delay pada suatu program
		}
	
		//mengecek username dan password apakah benar atau tidak, jika benar maka akan langsung menuju halaman selanjutnya
		int pilih;
		if(user=="eva" && pass=="124230116"){
			char loop;
			do{
				system("cls");
				//program yang menampilkan menu dan memasukkan pilihan
				cout<<setfill('=')<<setw(33)<<'='<<endl;
				cout<<"|     Kalkulator Sederhana \t|"<<endl;
				cout<<setfill('=')<<setw(33)<<'='<<endl;
				cout<<"Riwayat (ans) = "<<last_riwayat<< " ("  << riwayat << ")" <<endl;//tampilan informasi awal
				cout<<"Menu : "<<endl;
				cout<<"1. Pembagian"<<endl;
				cout<<"2. Perkalian"<<endl;
				cout<<"3. Pengurangan"<<endl;
				cout<<"4. Penjumlahan"<<endl;
				cout<<"5. Konversi +/-"<<endl;
				cout<<"6. Konversi %"<<endl;
				cout<<"0. Keluar"<<endl;
				cout<<setfill('=')<<setw(33)<<'='<<endl;
				cout<<"Pilih : ";
				cin>>pilih;
				
				double bil1, bil2, nilai, nilaiSebelum, nilaiPersen; //memanggil variabel
				double tambah(double bil1, double bil2);
				double k_persen(double nilaiSebelum, double nilaiPersen);
				switch(pilih){
				case 1:
					system("cls");
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"|\t 1. Pembagian \t\t|"<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"Inputkan 2 bilangan : "<<endl;
					cout<<"Bil. 1 = ";
					cin>>bil1;
					cout<<"Bil. 2 = ";
					cin>>bil2;
					cout<<endl;
					cout<<"Hasil Pembagian = "<<bagi(bil1,bil2)<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					riwayat = to_string(bil1) + "/" + to_string(bil2);
					last_riwayat = bagi(bil1,bil2);
					break;
				case 2:
					kali(bil1,bil2);
					break;
				case 3:
					kurang(&bil1, &bil2);
					break;
				case 4:
					system("cls");
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"|\t 4. Penjumlahan \t|"<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"Inputkan 2 bilangan : "<<endl;
					cout<<"Bil. 1 = ";
					cin>>bil1;
					cout<<"Bil. 2 = ";
					cin>>bil2;
					cout<<endl;
					cout<<"Hasil Penjumlahan = "<<tambah(bil1,bil2)<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					riwayat = to_string(bil1) + "+" + to_string(bil2);
					last_riwayat = tambah(bil1,bil2);
					break;
				case 5:
					system("cls");
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"|\t 5. Konversi +/-  \t|"<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"Inputkan sebuah bilangan : "<<endl;
					cout<<"Bilangan = ";
					cin>>nilai;
					cout<<endl;
					cout<<"Hasil Konversi Tanda = "<<tanda(nilai)<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					riwayat = "Konversi Tanda";
					last_riwayat = tanda(nilai);
					break;
				case 6:
					system("cls");
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"|\t 6. Konversi %  \t|"<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					cout<<"Inputkan sebuah bilangan: "<<endl;
					cout<<"Bilangan = ";
					cin>>nilaiSebelum;
					cout<<"Inputkan persen (tanpa simbol %) : ";
					cin>>nilaiPersen;
					cout<<endl;
					cout<<"Hasil konversi persen = "<<k_persen(nilaiSebelum,nilaiPersen)<<endl;
					cout<<setfill('=')<<setw(33)<<'='<<endl;
					riwayat = "Konversi %";
					last_riwayat = k_persen(nilaiSebelum,nilaiPersen);
					break;
				case 0:
					system("cls"); 
					cout<<setfill('=')<<setw(48)<<'='<<endl;
					cout<<"Terima kasih telah menggunakan kalkulator ini :)"<<endl;
					cout<<endl;
					cout<<"Salam"<<endl;
					cout<<setfill('=')<<setw(48)<<'='<<endl;
					exit(0);
					break;
				}
				cout<<"Kembali ke menu utama (y/n) = ";
				cin>>loop;
			}while(loop == 'y' || loop == 'Y');
			system("cls");
			cout<<setfill('=')<<setw(48)<<'='<<endl;
			cout<<"Terima kasih telah menggunakan kalkulator ini :)"<<endl;
			cout<<endl;
			cout<<"Salam"<<endl;
			cout<<setfill('=')<<setw(48)<<'='<<endl;				
			exit(0);
		}else{
			//jika username atau password salah, maka akan muncul,
			cout<<"Username atau Password salah. Silahkan input lagi!"<<endl; 
		}
		cout<<endl;
		cout<<"Login ulang? (y/n) : ";
		cin>>loop;
		system("cls");
	}while(loop == 'y' || loop == 'Y');
	exit(0);
	
	return 0;
}

void kurang(double *bil1, double *bil2)
{
	system("cls");
	cout<<setfill('=')<<setw(33)<<'='<<endl;
	cout<<"|\t 3. Pengurangan \t|"<<endl;
	cout<<setfill('=')<<setw(33)<<'='<<endl;
	cout<<"Inputkan 2 bilangan : "<<endl;
	cout<<"Bil. 1 = ";
	cin>>*bil1;
	cout<<"Bil. 2 = ";
	cin>>*bil2;
	cout<<endl;
	cout<<"Hasil Pengurangan = "<<*bil1-*bil2<<endl;
	cout<<setfill('=')<<setw(33)<<'='<<endl;
	riwayat = to_string(*bil1) + "-" + to_string(*bil2);
	last_riwayat = *bil1-*bil2;
}
//pass by value
double tambah(double bil1, double bil2)
{
	return (bil1+bil2);
}
//pass by value
double k_persen(double nilaiSebelum, double nilaiPersen)
{
	return (nilaiSebelum*(nilaiPersen/100));
}

