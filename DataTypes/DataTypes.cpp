#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "DATA TPYE(VERİ TİPLERİ)\n\n";

    cout << "Numeric Data Types\n";
    const int tamsayi = 9;      // Tam sayılar için kullanılır. 2-4 bayt
    const float kayar = 5.56;   // Float ve Double ondalıklı sayılar için kullanılır. Noktadan sonra Float 1, Double 2 basamak tutar.
    const double kayar2 = 7.62; // Double daha güvenilirdir genelde double kullanılır. Float 4 bayt, Double 8 bayt

    const float hexaFloat = 12e9;
    const double hexaDouble = 124e37;

    cout << tamsayi << "\n"
         << kayar << "\n"
         << kayar2 << "\n"
         << hexaFloat << "\n"
         << hexaDouble << "\n\n";

    cout << "Boolean Data Types\n";
    const bool codingFun = true;
    const bool fishTasty = false;

    cout << codingFun << "\n"
         << fishTasty << "\n\n";

    cout << "Char Type\n";
    const char karakter = 'K';
    const char k2 = 65; // ASCII kodlu
    cout << karakter << "\n"
         << k2 << "\n\n";

    cout << "String Type\n";
    const string dize = "string veri türü";
    cout << dize << "\n\n";

    cout << "Auto Type\n";
    auto x = 80;
    cout << x;
};