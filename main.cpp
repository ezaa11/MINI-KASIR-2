#include <iostream>
using namespace std;

int main() {
    int pilihan, jumlah, total = 0;
    char ulang;

    do {
        cout << "===== MENU MAKANAN =====" << endl;
        cout << "1. Soto   = Rp 15.000" << endl;
        cout << "2. Rawon = Rp 20.000" << endl;
        cout << "Masukkan pilihan menu (1/2) : ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "Jumlah pesanan Soto : ";
            cin >> jumlah;
            total = total + (15000 * jumlah);
        }
        else if (pilihan == 2) {
            cout << "Jumlah pesanan Rawon : ";
            cin >> jumlah;
            total = total + (20000 * jumlah);
        }
        else {
            cout << "Pilihan tidak valid!" << endl;
        }

        cout << "Apakah mau pesan lagi? (y/t) : ";
        cin >> ulang;
        cout << endl;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "========================" << endl;
    cout << "TOTAL BAYAR : Rp " << total << endl;
    cout << "========================" << endl;

    system("pause");
    return 0;
}
