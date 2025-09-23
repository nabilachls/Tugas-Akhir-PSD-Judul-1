#include <iostream>
using namespace std;

int main() {
    const int JUMLAH_MAPEL = 5;
    int nilai[JUMLAH_MAPEL];
    int total = 0, maxNilai, minNilai;

    cout << "Program Pencatatan Nilai Ulangan Harian\n";
    cout << "---------------------------------------\n";

    // Input nilai
    for (int i = 0; i < JUMLAH_MAPEL; i++) {
        cout << "Masukkan nilai mata pelajaran ke-" << i+1 << " : ";
        cin >> nilai[i];
        total += nilai[i];
    }

    // Inisialisasi untuk cari nilai tertinggi & terendah
    maxNilai = minNilai = nilai[0];
    for (int i = 1; i < JUMLAH_MAPEL; i++) {
        if (nilai[i] > maxNilai) maxNilai = nilai[i];
        if (nilai[i] < minNilai) minNilai = nilai[i];
    }

    // Output data
    cout << "\nDaftar Nilai Ulangan:\n";
    for (int i = 0; i < JUMLAH_MAPEL; i++) {
        cout << "Mata pelajaran ke-" << i+1 << " : " << nilai[i] << endl;
    }

    cout << "\nRata-rata nilai = " << total / JUMLAH_MAPEL << endl;
    cout << "Nilai tertinggi = " << maxNilai << endl;
    cout << "Nilai terendah  = " << minNilai << endl;

    return 0;
}
