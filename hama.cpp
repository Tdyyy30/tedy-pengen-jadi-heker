#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int N = 4;
    string kandidat[N] = {
        "Indomie Goreng",
        "Aqua 600ml",
        "Chitato",
        "Kopi Sachet"
    };
    int suara[N] = {0, 0, 0, 0};

    int menu;
    do {
        cout << "\n=== VOTING PROMO MINIMARKET ===\n";
        cout << "1. Lihat kandidat\n";
        cout << "2. Voting\n";
        cout << "3. Hasil sementara\n";
        cout << "4. Tampilkan pemenang\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> menu;

        switch (menu) {
            case 1: {
                cout << "\nDaftar Kandidat Promo:\n";
                for (int i = 0; i < N; i++) {
                    cout << i + 1 << ". " << kandidat[i] << "\n";
                }
                break;
            }
            case 2: {
                int jumlahVoter;
                cout << "\nMasukkan jumlah voter (misal pelanggan): ";
                cin >> jumlahVoter;

                if (jumlahVoter <= 0) {
                    cout << "Jumlah voter harus > 0!\n";
                    break;
                }

                for (int v = 1; v <= jumlahVoter; v++) {
                    int pilih;
                    cout << "\nVoter #" << v << " pilih kandidat (1-" << N << "): ";
                    cin >> pilih;

                    if (pilih >= 1 && pilih <= N) {
                        suara[pilih - 1]++;
                        cout << "Vote masuk untuk: " << kandidat[pilih - 1] << "\n";
                    } else {
                        cout << "Pilihan tidak valid (vote di-skip).\n";
                    }
                }
                break;
            }
            case 3: {
                cout << "\nHasil Sementara:\n";
                cout << left << setw(20) << "Kandidat" << "Suara\n";
                cout << "------------------------------\n";
                for (int i = 0; i < N; i++) {
                    cout << left << setw(20) << kandidat[i] << suara[i] << "\n";
                }
                break;
            }
            case 4: {
                int idxMax = 0;
                bool seri = false;

                for (int i = 1; i < N; i++) {
                    if (suara[i] > suara[idxMax]) {
                        idxMax = i;
                        seri = false;
                    } else if (suara[i] == suara[idxMax] && suara[i] != 0) {
                        seri = true;
                    }
                }

                cout << "\n=== HASIL AKHIR ===\n";
                if (suara[idxMax] == 0) {
                    cout << "Belum ada suara masuk.\n";
                } else if (seri) {
                    cout << "Hasil SERI! Cek hasil sementara untuk detail.\n";
                } else {
                    cout << "Pemenang promo: " << kandidat[idxMax]
                         << " dengan " << suara[idxMax] << " suara.\n";
                }
                break;
            }
            case 0:
                cout << "Keluar...\n";
                break;
            default:
                cout << "Menu tidak valid.\n";
        }
    } while (menu != 0);

    return 0;
}
