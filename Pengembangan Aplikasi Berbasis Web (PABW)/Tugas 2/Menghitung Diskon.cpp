
#include <iostream>
using namespace std;

// Prosedur untuk menghitung diskon
double hitungDiskon(double totalBelanja) {
    double diskon;

    if (totalBelanja >= 100000) {
        diskon = totalBelanja * 0.10;
    }
    else if (totalBelanja >= 50000) {
        diskon = totalBelanja * 0.05;
    }
    else {
        diskon = 0;
    }

    return diskon;
}

int main() {
    double totalBelanja, diskon, totalBayar;

    cout << "=== PROGRAM HITUNG DISKON ===" << endl;
    cout << "Masukkan total belanja: Rp ";
    cin >> totalBelanja;

    // Memanggil fungsi hitungDiskon
    diskon = hitungDiskon(totalBelanja);

    // Menghitung total pembayaran
    totalBayar = totalBelanja - diskon;

    cout << "\nTotal Belanja : Rp " << totalBelanja << endl;
    cout << "Diskon        : Rp " << diskon << endl;
    cout << "Total Bayar   : Rp " << totalBayar << endl;

    return 0;
}
