#include <iostream>
using namespace std;

int main()
{
  char rank; char a[5] = {'S','A','B','C','D'}; int b = 5; cout << "Input your rank: "; cin >> rank; for(int i = 0;i < 5;i++) if(a[i] == rank) b = i; cout << (b <= 0 ? "You have received Super Ultra Rare Unit!!!\n" : "") << (b <= 1 ? "You have received 5 gems.\n" : "") << (b <= 2 ? "You have received 1 gems.\n" : "") << (b <= 3 ? "You have received 2000 coins.\n" : "") << (b <= 4 ? "You have received very KAK items.\n" : ""); return 0;
}
