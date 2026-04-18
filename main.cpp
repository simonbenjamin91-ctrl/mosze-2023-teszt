#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{   //N_ELEMENTS-re javitva
    int *b = new int[N_ELEMENTS];
    
    //(')-t (")-ra javitva es std::end-el befejve
    std::cout << "1-100 ertekek duplazasa"std::endl;
    
    //for ciklus feltetele javitva
    for (int i = 0;i<N_ELEMENTS;i++)
    {

     //cilus belso 1-tok kezdodik
        b[i] = (i+1) * 2;
    }

    //az i N_ELEMENTS-ig szamol
    for (int i = 0; i<N_ELEMENTS; i++)
    {

     //kiszamolt ertek kiiratasa
       std::cout << "Ertek:" << b[i] << std::endl;
    }    
    std::cout << "Atlag szamitasa: " << std::endl;
    
    //kezdo ertek megadasa
    int atlag=0;
    
    //"," helyett ";" javitva
    for (int i = 0; i < N_ELEMENTS; i++)
    {
      
     //";" potolva
      atlag += b[i];
    }
    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;
    
    //memoriaszivargas megoldva
    delete[] b;

    std::cout<<"Extra kiiratás a git házi feladathoz"<<std::endl;
    return 0;
}
