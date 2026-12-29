// SISTEM INFORMASI PENJUALAN BARANG ELEKTRONIK
// Materi : Selection/Seleksi, Repetation/Pengulangan, Array, 
//			Function, String/File, Insertion Sort - Descending
// Perintah TIDAK dengan inputan
// Nama 			: Tandjung Citra Ananda
// NPM 				: 4526210075
// Mata Kuliah 		: Algoritma dan Pemrograman
// Dosen Pengampu 	: Dra. Sri Rezeki Candra N,M.Kom.

#include <iostream>
#include <iomanip>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

const int Cr_Jumlah = 14;
const char Cr_NamaFile[] = "LaporanPenjualanCitra.txt";

string Cr_Kode[Cr_Jumlah] = {"TV01","LP01","HP01","KL01","LP02","HP02","TV02",
							"KL02","AC01","AC02","MC01","MC02","WV01","WV02"};
string Cr_Nama[Cr_Jumlah] = {"Samsung Smart TV 43","Asus Vivobook 14","Xiaomi Redmi Note","Sharp Kulkas 2 Pintu",
							"Lenovo IdeaPad Slim","Samsung Galaxy A55","Sharp LED TV 32 inch", "Panasonic Kulkas 2 Pintu",
							"Samsung AC Standard","LG AC Dual Cool Eco Inverter","Polytron Mesin Cuci Top Loading","LG Mesin Cuci",
							"Samsung Microwave Oven","Panasonic Microwave Oven"};
long long Cr_Harga[Cr_Jumlah] = {4500000,8750000,2800000,3600000,7900000,4200000,2000000,
								2800000,2500000,2560000,2250000,4000000,1830000,1440000};
int Cr_Terjual[Cr_Jumlah] = {4,7,15,2,3,9,8,10,1,5,7,3,6,12};
long long Cr_Total[Cr_Jumlah];
long long Cr_Diskon[Cr_Jumlah];
long long Cr_Bayar[Cr_Jumlah];

string Cr_CariKategori(string Cr_Kode) {
	switch (Cr_Kode[0]) {
		case 'T' : return "Televisi";
		case 'L' : return "Laptop";
		case 'H' : return "Handphone";
		case 'K' : return "Kulkas";
		case 'A' : return "AC";
		case 'M' : return "Mesin Cuci";
		case 'W' : return "Microwave";
		default : return "Lainnya";
	}
}

int Cr_PersenDiskon(long long Cr_Total) {
	if(Cr_Total >= 50000000) return 10;
	else if(Cr_Total >= 25000000) return 5;
	else if(Cr_Total >= 10000000) return 2;
	else return 0;
}

string Cr_Rupiah(long long Cr_Nilai) {
	stringstream Cr_ss;
	Cr_ss << Cr_Nilai;
	string Cr_Angka = Cr_ss.str();
	int Cr_Posisi = (int)Cr_Angka.length() - 3;
	while(Cr_Posisi > 0) {
		Cr_Angka.insert(Cr_Posisi, ".");
		Cr_Posisi -= 3;
	}
	return "Rp" + Cr_Angka;
}

void Cr_HitungPenjualan(int Cr_n) {
	for(int Cr_i = 0; Cr_i < Cr_n; Cr_i++) {
		Cr_Total[Cr_i] = Cr_Harga[Cr_i] * Cr_Terjual[Cr_i];
		Cr_Diskon[Cr_i] = Cr_Total[Cr_i] * Cr_PersenDiskon(Cr_Total[Cr_i])/100;
		Cr_Bayar[Cr_i] = Cr_Total[Cr_i] - Cr_Diskon[Cr_i];
	}
}

void Cr_InsertionSortDesc(int Cr_n) {
	for(int Cr_i = 1; Cr_i < Cr_n; Cr_i++) {
		string Cr_KunciKode = Cr_Kode[Cr_i];
		string Cr_KunciNama = Cr_Nama[Cr_i];
		long long Cr_KunciHarga = Cr_Harga[Cr_i];
		int Cr_KunciTerjual = Cr_Terjual[Cr_i];
		long long Cr_KunciTotal = Cr_Total[Cr_i];
		long long Cr_KunciDiskon = Cr_Diskon[Cr_i];
		long long Cr_KunciBayar = Cr_Bayar[Cr_i];
		int Cr_j = Cr_i - 1;
		
		while(Cr_j >= 0 && Cr_Bayar[Cr_j] < Cr_KunciBayar) {
			Cr_Kode[Cr_j + 1] = Cr_Kode[Cr_j];
			Cr_Nama[Cr_j + 1] = Cr_Nama[Cr_j];
			Cr_Harga[Cr_j + 1] = Cr_Harga[Cr_j];
			Cr_Terjual[Cr_j + 1] = Cr_Terjual[Cr_j];
			Cr_Total[Cr_j + 1] = Cr_Total[Cr_j];
			Cr_Diskon[Cr_j + 1] = Cr_Diskon[Cr_j];
			Cr_Bayar[Cr_j + 1] = Cr_Bayar[Cr_j];
			Cr_j--;
		}
		Cr_Kode[Cr_j + 1] = Cr_KunciKode;
		Cr_Nama[Cr_j + 1] = Cr_KunciNama;
		Cr_Harga[Cr_j + 1] = Cr_KunciHarga;
		Cr_Terjual[Cr_j + 1] = Cr_KunciTerjual;
		Cr_Total[Cr_j + 1] = Cr_KunciTotal;
		Cr_Diskon[Cr_j + 1] = Cr_KunciDiskon;
		Cr_Bayar[Cr_j + 1] = Cr_KunciBayar;
	}
}

string Cr_Rata(string Cr_Teks, int Cr_Lebar) {
	while((int)Cr_Teks.length() < Cr_Lebar) {
		Cr_Teks += " ";
	}
	return Cr_Teks;
}

string Cr_KeString(int Cr_Nilai) {
	stringstream Cr_ss;
	Cr_ss << Cr_Nilai;
	return Cr_ss.str();
}

void Cr_CetakTabel(int Cr_n) {
	cout << " -------------------------------------------------------------------------------------------------------------- " << endl;
	cout << " | No | Kode | Nama Barang                     | Kategori   | Harga       | Qty | Diskon       | Total Bayar  | " << endl;
	cout << " -------------------------------------------------------------------------------------------------------------- " << endl;
	for(int Cr_i = 0; Cr_i < Cr_n; Cr_i++) {
		cout << " | " << Cr_Rata(Cr_KeString(Cr_i + 1), 2)
			 << " | " << Cr_Rata(Cr_Kode[Cr_i], 4)
			 << " | " << Cr_Rata(Cr_Nama[Cr_i], 31)
			 << " | " << Cr_Rata(Cr_CariKategori(Cr_Kode[Cr_i]), 10)
			 << " | " << Cr_Rata(Cr_Rupiah(Cr_Harga[Cr_i]), 11)
			 << " | " << Cr_Rata(Cr_KeString(Cr_Terjual[Cr_i]), 3)
			 << " | " << Cr_Rata(Cr_Rupiah(Cr_Diskon[Cr_i]), 12)
			 << " | " << Cr_Rata(Cr_Rupiah(Cr_Bayar[Cr_i]), 12)
			 << " |" << endl;
	}
	cout << " -------------------------------------------------------------------------------------------------------------- " << endl;
}

void Cr_CetakRingkasan(int Cr_n) {
	long long Cr_Pendapatan = 0;
	int Cr_Unit = 0;
	int Cr_PalingLaris = 0;
	for(int Cr_i = 0; Cr_i < Cr_n; Cr_i++) {
		Cr_Pendapatan += Cr_Bayar[Cr_i];
		Cr_Unit += Cr_Terjual[Cr_i];
		if(Cr_Terjual[Cr_i] > Cr_Terjual[Cr_PalingLaris])
			Cr_PalingLaris = Cr_i;
	}
	cout << " ------------------------------------------------------------- " << endl;
	cout << " | Keterangan            | Hasil                             | " << endl;
	cout << " ------------------------------------------------------------- " << endl;
	cout << " | Total Unit Terjual    | " << Cr_Rata(Cr_KeString(Cr_Unit) + " Unit", 33) << " | " << endl;
	cout << " | Total Pendapatan      | " << Cr_Rata(Cr_Rupiah(Cr_Pendapatan), 33) << " | " << endl;
	cout << " | Barang Paling Laris   | " << Cr_Rata(Cr_Nama[Cr_PalingLaris], 33) << " | " << endl;
	cout << " | Penjualan Tertinggi   | " << Cr_Rata(Cr_Nama[0], 33) << " | " << endl;

	string Cr_Status;
	if(Cr_Pendapatan >= 200000000)
		Cr_Status = " Target Tercapai! ";
	else
		Cr_Status = " Target Belum Tercapai! ";
	cout << " | Status Toko           | " << Cr_Rata(Cr_Status, 33) << " | " << endl;
	cout << " ------------------------------------------------------------- " << endl;
}

void Cr_SimpanFile(int Cr_n) {
	ofstream Cr_File(Cr_NamaFile);
	Cr_File << " -------------------------------------------------------- " << endl;
	Cr_File << " |          LAPORAN PENJUALAN TOKO ELEKTRONIK           | " << endl;
	Cr_File << " -------------------------------------------------------- " << endl;
	Cr_File << " | No | Nama Barang                     | Total Bayar  | " << endl;
	Cr_File << " -------------------------------------------------------- " << endl;
	for(int Cr_i = 0; Cr_i < Cr_n; Cr_i++) {
		Cr_File << " | " << Cr_Rata(Cr_KeString(Cr_i + 1), 2)
				<< " | " << Cr_Rata(Cr_Nama[Cr_i], 31)
				<< " | " << Cr_Rata(Cr_Rupiah(Cr_Bayar[Cr_i]), 12)
				<< " | " << endl;
	}
	Cr_File << " -------------------------------------------------------- " << endl;
	Cr_File.close();
}

void Cr_BacaFile() {
	ifstream Cr_File(Cr_NamaFile);
	if(!Cr_File) {
		cout << " File Tidak Ditemukan! " << endl;
		return;
	}
	string Cr_Baris;
	while(getline(Cr_File, Cr_Baris)) {
		cout << Cr_Baris << endl;
	}
	Cr_File.close();
}

int main()
{
	Cr_HitungPenjualan(Cr_Jumlah);
	cout << endl;
	
	cout << " DATA SEBELUM DIURUTKAN " << endl;
	Cr_CetakTabel(Cr_Jumlah);
	cout << endl;
	
	Cr_InsertionSortDesc(Cr_Jumlah);
	cout << endl;
	
	cout << " DATA SETELAH INSERTION SORT DESCENDING (TOTAL BAYAR) " << endl;
	Cr_CetakTabel(Cr_Jumlah);
	cout << endl;
	
	cout << " RINGKASAN PENJUALAN " << endl;
	Cr_CetakRingkasan(Cr_Jumlah);
	cout << endl;
	
	Cr_SimpanFile(Cr_Jumlah);
	cout << endl;
	
	cout << " ISI FILE " << Cr_NamaFile << endl;
	Cr_BacaFile();
	cout << endl;
	
	cin.get();
}