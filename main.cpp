#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{   //N_ELEMENTS-re javitani
    int *b = new int[NELEMENTS];
    
    //(')-t (")-ra javitani es std::end-el befejezni
    std::cout << '1-100 ertekek duplazasa'
    
    //for ciklus feltetele hianyos
    for (int i = 0;)
    {

     //cilus belso 1-tok kezdodjon nem 0-tol
        b[i] = i * 2;
    }

    //i ne legyen 0-ig szamolva 
    for (int i = 0; i; i++)
    {

     //kiszamolt ertek kiiratasanak hianya
        std::cout << "Ertek:"
    }    
    std::cout << "Atlag szamitasa: " << std::endl;
    
    //kezdo ertek megadasa hianyzik
    int atlag;
    
    //";" helyett "," hasznal
    for (int i = 0; i < N_ELEMENTS, i++)
    {
      
     //";" hianyzik  
      atlag += b[i]
    }
    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;
    
    //memoriaszivargas
    return 0;
}
