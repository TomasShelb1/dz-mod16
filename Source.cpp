#include <iostream>
#include <cstring>

class String {
private:
    char* str;
    int length;
    static int count;

public:
    explicit String(int size) {
        length = size;
        str = new char[length + 1];
        str[0] = '\0';
        count++;
    }

    String() : String(80) {}

    String(const char* userStr) {
        length = std::strlen(userStr);
        str = new char[length + 1];
        strcpy_s(str, length + 1, userStr);;
        count++;
    }

    ~String() {
        delete[] str;
        count--;
    }

    const char* getStr() const {
        return str;
    }

    void setStr(const char* userStr) {
        delete[] str;
        length = std::strlen(userStr);
        str = new char[length + 1];
        strcpy_s(str, length + 1, userStr);
    }

    static int getCount() {
        return count;
    }
};

int String::count = 0;

int main() {
    std::cout << "test" << std::endl;
    String s1("hello");
    s1.setStr("Hello world");

    const String s2("Bye world");
    std::cout << "string 1: " << s1.getStr() << std::endl;
    std::cout << "string 2: " << s2.getStr() << std::endl;
    std::cout << "total strings: " << String::getCount() << "\n\n";
}