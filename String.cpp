#include <cstring>

class String {
private:
    char* data;
    size_t size;
    static int counter;

public:
    String() : String(80) {}

    String(size_t size) : size(size) {
        data = new char[size + 1];
        data[0] = '\0';
        counter++;
    }

    String(const char* str) : String(strlen(str)) {
        strcpy(data, str);
    }

    ~String() {
        delete[] data;
        counter--;
    }

    void input() {
        std::cin.getline(data, size + 1);
    }

    void output() const {
        std::cout << data << std::endl;
    }

    static int getObjectCount() {
        return counter;
    }
};

int String::counter = 0;