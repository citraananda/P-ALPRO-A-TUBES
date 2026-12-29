# Sistem Informasi Penjualan Barang Elektronik (C++)

Program konsol berbasis bahasa pemrograman **C++** untuk mengolah data penjualan barang elektronik secara otomatis (tanpa input pengguna). Program ini dibuat guna memenuhi Tugas Besar Praktik mata kuliah **Algoritma dan Pemrograman** di Program Studi Teknik Informatika, Fakultas Teknik, Universitas Pancasila.

---

## 👤 Identitas Penyusun
* **Nama:** Tandjung Citra Ananda
* **NPM:** 4526210075
* **Mata Kuliah:** Algoritma dan Pemrograman
* **Dosen Pengampu:** Dra. Sri Rezeki Candra N, M.Kom.
* **Nomor Soal:** 36
* **Tahun:** 2026

---

## 📌 Deskripsi Program
Program ini mengolah **14 data barang elektronik** (meliputi Televisi, Laptop, Handphone, Kulkas, AC, Mesin Cuci, dan Microwave) yang telah didefinisikan di dalam kode sumber (`tubes-alpro.cpp`). 

Alur utama program:
1. Menghitung total penjualan, persentase & nominal diskon, serta total pembayaran bersih untuk setiap barang.
2. Menampilkan tabel data penjualan sebelum diurutkan.
3. Mengurutkan data berdasarkan **Total Bayar** secara **Descending** (terbesar ke terkecil) menggunakan algoritma **Insertion Sort**.
4. Menampilkan tabel data penjualan setelah diurutkan.
5. Menampilkan ringkasan penjualan (total unit terjual, total pendapatan, barang paling laris, penjualan tertinggi, dan status pencapaian target toko).
6. Menyimpan laporan ke dalam file teks `LaporanPenjualanCitra.txt`, lalu membaca dan menampilkan kembali isi file tersebut ke layar konsol.

---

## 🛠️ Konsep Pemrograman yang Diterapkan
* **Sequence / Urutan:** Eksekusi instruksi berurutan mulai dari deklarasi, perhitungan, pengurutan, hingga pencetakan laporan.
* **Selection / Seleksi:**
  * `switch-case` pada `Cr_CariKategori()` untuk menentukan kategori barang berdasarkan huruf pertama kode barang (`T`, `L`, `H`, `K`, `A`, `M`, `W`).
  * `if-else if-else` pada `Cr_PersenDiskon()` untuk menentukan diskon berdasarkan total belanja:
    * `>= Rp50.000.000` → Diskon **10%**
    * `>= Rp25.000.000` → Diskon **5%**
    * `>= Rp10.000.000` → Diskon **2%**
    * `< Rp10.000.000` → Diskon **0%**
  * `if-else` untuk mengecek status target toko (`>= Rp200.000.000` → *Target Tercapai!*).
* **Repetition / Perulangan:** Penggunaan `for` dan `while` untuk iterasi array, perhitungan, pemformatan teks, pengurutan, serta pembacaan file.
* **Array 1 Dimensi:** Menyimpan data paralel (`Cr_Kode`, `Cr_Nama`, `Cr_Harga`, `Cr_Terjual`, `Cr_Total`, `Cr_Diskon`, `Cr_Bayar`).
* **Function / Fungsi:** Memecah program menjadi fungsi-fungsi modular (`Cr_HitungPenjualan`, `Cr_InsertionSortDesc`, `Cr_CetakTabel`, `Cr_CetakRingkasan`, `Cr_Rupiah`, `Cr_Rata`, `Cr_KeString`, `Cr_SimpanFile`, `Cr_BacaFile`).
* **String:** Pengolahan teks kode barang, nama barang, serta konversi nominal ke format mata uang Rupiah.
* **File Teks (`fstream`):** Menulis laporan dengan `ofstream` dan membacanya kembali dengan `ifstream` serta `getline()`.
* **Insertion Sort (Descending):** Mengurutkan seluruh array data penjualan berdasarkan nilai `Cr_Bayar` dari yang terbesar ke terkecil.

---

## 📊 Hasil Ringkasan Output
Berdasarkan data awal yang tertanam dalam program:
* **Total Unit Terjual:** 92 Unit
* **Total Pendapatan:** Rp291.214.800
* **Barang Paling Laris:** Xiaomi Redmi Note (15 unit)
* **Penjualan Tertinggi:** Asus Vivobook 14 (Rp55.125.000)
* **Status Toko:** Target Tercapai! (target Rp200.000.000)
* **File Keluaran:** `LaporanPenjualanCitra.txt`

---

## 🚀 Cara Menjalankan Program
Pastikan compiler C++ (seperti **g++ / MinGW**) sudah terpasang di perangkat Anda.

1. **Compile kode sumber:**
   ```bash
   g++ tubes-alpro.cpp -o tubes-alpro
   
