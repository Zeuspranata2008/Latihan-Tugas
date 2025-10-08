#include <iostream>
using namespace std;

int main() {
    int second = 3781; 
    int jam, menit, detik_sisa;

    jam = second / 3600;             
    detik_sisa = second % 3600;      

    menit = detik_sisa / 60;        
    detik_sisa = detik_sisa % 60;   

    cout << "Total detik: " << second << endl;
    cout << "Hasil konversi: " << jam << " jam, "
        << menit << " menit, "
        << detik_sisa << " detik" << endl;

    return 0;
}
