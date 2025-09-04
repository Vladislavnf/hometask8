#include <iostream>
#include <cstring>
using namespace std;

class String {
private:
    char* str;
    size_t length;
    static int objectCount;

public:
    String() : String(80) {}

    String(size_t size) {
        length = size;
        str = new char[length + 1];
        str[0] = '\0';
        objectCount++;
    }

    String(const char* input) {
        length = strlen(input);
        str = new char[length + 1];
        strcpy_s(str, length + 1, input);
        objectCount++;
    }

    ~String() {
        delete[] str;
        objectCount--;
    }

    void input() {
        cout << "Введіть рядок: ";
        char buffer[1024];
        cin.getline(buffer, 1024);
        delete[] str;
        length = strlen(buffer);
        str = new char[length + 1];
        strcpy_s(str, length + 1, buffer);
    }

    void display() const {
        cout << str << endl;
    }

    static int getObjectCount() {
        return objectCount;
    }
};

int String::objectCount = 0;

int main() {
    String s1;
    String s2(50);
    String s3("Привіт, C++!");
    s1.input();
    s1.display();
    s3.display();
    cout << "Кількість об'єктів: " << String::getObjectCount() << endl;
    return 0;
}
