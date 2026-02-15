#include <iostream>
#include <fstream>
#include <string>

class Address {
    private:
    std::string city;
    std::string street;
    int house;
    int apartment;

    public: 
    Address(std::string c, std::string s, int h, int a) {
        city = c;
        street = s;
        house = h;
        apartment = a;
    }

std::string get_output_address() const {
        return city + ", " + street + ", " +
               std::to_string(house) + ", " +
               std::to_string(apartment);
    }
};

int main() {
    std::ifstream fin("in.txt");
    std::ofstream fout("out.txt");

    if (!fin.is_open()) {
        std::cout << "Не удалось открыть in.txt\n";
        return 1;
    }
    if (!fout.is_open()) {
        std::cout << "Не удалось открыть out.txt\n";
        return 1;
    }

    int N;
    fin >> N;

    Address** arr = new Address*[N];

    for (int i = 0; i < N; i++) {
        std::string city, street;
        int house, apartment;

        fin >> city;
        fin >> street;
        fin >> house;
        fin >> apartment;

        arr[i] = new Address(city, street, house, apartment);
    }

    fout << N << std::endl;

    for (int i = N - 1; i >= 0; i--) {
        fout << arr[i]->get_output_address() << std::endl;
    }

    for (int i = 0; i < N; i++) {
        delete arr[i];
    }
    delete[] arr;

    fin.close();
    fout.close();

    return 0;
}