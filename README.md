# 🛠️ Digital Asset Reporting System (DARS)
### Aplikasi Pengaduan Sarana Sekolah - Giba.G.G.Rumahorbo

DARS adalah aplikasi berbasis terminal (CLI) yang dirancang untuk mengelola laporan kerusakan fasilitas sekolah secara efisien. Dikembangkan dengan bahasa C++, sistem ini mendukung fitur multibahasa dan pencatatan waktu otomatis.

---

## 🌟 Fitur Utama

- **Automatic Timestamping**: Mencatat tanggal dan waktu pengaduan secara real-time dari sistem.
- **Multilingual Support**: Mendukung 5 bahasa (Indonesia, Inggris, Jepang, Mandarin, Arab).
- **Dynamic Database**: Menggunakan `std::vector` untuk penyimpanan data laporan yang fleksibel.
- **Unique Request ID**: Setiap laporan mendapatkan ID unik otomatis.
- **UTF-8 Compatibility**: Mendukung karakter internasional (Unicode) di terminal Windows.

---

## 📂 Struktur Kode

Aplikasi ini dibangun dengan beberapa komponen logika utama:

1. **Struktur Data (`struct`)**: Mengelompokkan data pelapor, sarana, kategori, dan deskripsi dalam satu objek.
2. **Mesin Lokalisasi**: Fungsi kamus dinamis yang memetakan teks berdasarkan pilihan bahasa.
3. **Looping Interaktif**: Menggunakan perulangan `while(true)` untuk menjaga aplikasi tetap berjalan hingga user keluar.
4. **Utility Functions**:
   - `setUTF8()`: Konfigurasi terminal untuk karakter non-Latin.
   - `getWaktu()`: Pemrosesan data waktu menggunakan library `<ctime>`.

---

## 🚀 Cara Menjalankan

1. Pastikan kamu memiliki compiler C++ (MinGW/GCC).
2. Simpan file kode sebagai `main.cpp`.
3. Kompilasi menggunakan terminal:
   ```bash
   g++ main.cpp -o DARS_Gantar
