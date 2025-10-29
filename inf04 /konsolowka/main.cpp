//mateusz staszek
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

class ArrayOperations {
private:
    vector<int> tablica;
    int size;

public:

    ArrayOperations(int n) {
        size = n;
        srand(time(0));
        for (int i = 0; i < size; i++) {
            tablica.push_back(rand() % 1000 + 1);
        }
    }

    void showAll() {
        for (int i = 0; i < size; i++) {
            cout << i << ": " << tablica[i] << endl;
        }
    }

    int findFirst(int value) {
        for (int i = 0; i < size; i++) {
            if (tablica[i] == value)
                return i;
        }
        return -1;
    }

    int showOdd() {
        int count = 0;
        for (int i = 0; i < size; i++) {
            if (tablica[i] % 2 != 0) {
                cout << tablica[i] << " ";
                count++;
            }
        }
        cout << endl;
        return count;
    }


    double average() {
        double sum = 0;
        for (int i = 0; i < size; i++)
            sum += tablica[i];
        return sum / size;
    }
};

int main() {
    ArrayOperations arr(25);

    cout << "Wszystkie elementy tablicy:" << endl;
    arr.showAll();

    int val;
    cout << "Podaj wartość do wyszukania: ";
    cin >> val;
    int idx = arr.findFirst(val);
    if (idx != -1)
        cout << "Wartość znaleziona na indeksie: " << idx << endl;

    cout << "Liczby nieparzyste w tablicy: ";
    int oddCount = arr.showOdd();
    cout << "Liczba liczb nieparzystych: " << oddCount << endl;

    cout << "Średnia arytmetyczna: " << arr.average() << endl;

    return 0;
}
