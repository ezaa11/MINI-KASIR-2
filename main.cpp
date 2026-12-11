#include <iostream>
using namespace std;

int main() {
    int pilihan, jumlah;
    int harga, total;
    char ulang;

    do {
        cout << "==========================" << endl;
        cout << "       MINI KASIR         " << endl;
        cout << "==========================" << endl;
        cout << "1. Soto  - Rp15000" << endl;
        cout << "2. Rawon - Rp20000" << endl;
        cout << "==========================" << endl;

        cout << "Pilih menu (1/2): ";
        cin >> pilihan;

        cout << "Jumlah pesanan: ";
        cin >> jumlah;

        if (pilihan == 1) {
            harga = 15000;
            cout << "Menu: Soto" << endl;
        }
        else if (pilihan == 2) {
            harga = 20000;
            cout << "Menu: Rawon" << endl;
        }
        else {
            cout << "Pilihan tidak tersedia!" << endl;
            continue;
        }

        total = harga * jumlah;

        cout << "Harga: Rp" << harga << endl;
        cout << "Jumlah: " << jumlah << endl;
        cout << "Total Bayar: Rp" << total << endl;

        cout << "Pesan lagi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "==========================" << endl;
    cout << "Terima kasih sudah membeli!" << endl;
    cout << "==========================" << endl;

    return 0;
}
