#ifndef MENUITEM_H
#define MENUITEM_H

#include <string>
using namespace std;

class Menu{
    private:
    string code;
    string name;
    int price;

    public:
    Menu(string code, string name, int price){
        this->code = code;
        this->name = name;
        this->price = price;
    }

    string getCode() const{
        return code;
    }

    void setCode(const string &c){
        code = c;
    }

    string getName() const{
        return name;
    }

    void setName(const string &n){
        name = n;
    }

    string getPrice() const{
        return price;
    }

    void setPrice(const int &p){
        price = p;
    }
};

#endif
