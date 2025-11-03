#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Definisi struktur untuk menyimpan data siswa
struct studentType {
    string studentFName;  // Nama depan siswa (first name)
    string studentLName;  // Nama belakang siswa (last name)
    int testScore;        // Nilai tes (0-100)
    char grade;           // Grade (A, B, C, D, F)
};

// Fungsi untuk membaca data siswa
void bacaDataSiswa(studentType siswa[], int jumlah) {
    cout << "--- INPUT DATA SISWA ---" << endl;
    for (int i = 0; i < jumlah; i++) {
        cout << "\nSiswa ke-" << (i + 1) << ":" << endl;
        cout << "Nama depan: ";
        cin >> siswa[i].studentFName;
        cout << "Nama belakang: ";
        cin >> siswa[i].studentLName;
        cout << "Nilai tes (0-100): ";
        cin >> siswa[i].testScore;
    }
}

// Fungsi untuk menentukan grade berdasarkan nilai
void tentukanGrade(studentType siswa[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {
        if (siswa[i].testScore >= 90) {
            siswa[i].grade = 'A';
        } else if (siswa[i].testScore >= 80) {
            siswa[i].grade = 'B';
        } else if (siswa[i].testScore >= 70) {
            siswa[i].grade = 'C';
        } else if (siswa[i].testScore >= 60) {
            siswa[i].grade = 'D';
        } else {
            siswa[i].grade = 'F';
        }
    }
}

// Fungsi untuk mencari nilai tertinggi
int cariNilaiTertinggi(studentType siswa[], int jumlah) {
    int nilaiMax = siswa[0].testScore;
    for (int i = 1; i < jumlah; i++) {
        if (siswa[i].testScore > nilaiMax) {
            nilaiMax = siswa[i].testScore;
        }
    }
    return nilaiMax;
}

// Fungsi untuk mencetak siswa dengan nilai tertinggi
void cetakSiswaNilaiTertinggi(studentType siswa[], int jumlah, int nilaiTertinggi) {
    cout << "\n--- SISWA DENGAN NILAI TERTINGGI (" << nilaiTertinggi << ") ---" << endl;
    for (int i = 0; i < jumlah; i++) {
        if (siswa[i].testScore == nilaiTertinggi) {
            cout << siswa[i].studentLName << ", " << siswa[i].studentFName << endl;
        }
    }
}

// Fungsi untuk mencetak semua data siswa
void cetakSemuaSiswa(studentType siswa[], int jumlah) {
    cout << "\n DAFTAR SISWA DAN NILAI" << endl;
    cout << left << setw(25) << "Nama Siswa" 
         << setw(8) << "Nilai" 
         << setw(8) << "Grade" << endl;
    cout << "----------------------------------------" << endl;    
    for (int i = 0; i < jumlah; i++) {
        // Gabungkan nama dengan format: LastName, FirstName
        string namaLengkap = siswa[i].studentLName + ", " + siswa[i].studentFName;
        cout << left << setw(25) << namaLengkap
             << setw(8) << siswa[i].testScore
             << siswa[i].grade << endl;
    }
}

int main() {
    // Deklarasi array untuk 20 siswa
    studentType siswa[20];
    int jumlahSiswa = 20;
    
    // Panggil fungsi-fungsi sesuai urutan
    bacaDataSiswa(siswa, jumlahSiswa);           // a. Baca data
    tentukanGrade(siswa, jumlahSiswa);           // b. Tentukan grade
    
    int nilaiTertinggi = cariNilaiTertinggi(siswa, jumlahSiswa);  // c. Cari nilai tertinggi
    
    cetakSemuaSiswa(siswa, jumlahSiswa);         // Cetak semua data
    cetakSiswaNilaiTertinggi(siswa, jumlahSiswa, nilaiTertinggi); // d. Cetak siswa terbaik
    
    return 0;
} 