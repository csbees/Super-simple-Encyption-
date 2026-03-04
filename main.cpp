#include <cmath>
#include <iostream>






void en_algo(std::string& given, const int key)
{
    for (int i = 0; i < given.length(); ++i)
    {
        given[i] ^= key;
        given[i] += (i * key) % 86;
    }
}
void encrypt(std::string& given, const int key)
{
    for(int i = 1; i < key; i ++)
        en_algo(given, (key * i));
}
void de_algo(std::string& given, const int key)
{
    for (int i = 0; i < given.length(); ++i)
    {
        given[i] -= (i * key) % 86;
        given[i] ^= key;
    }
}
void decrypt(std::string& given, const int key)
{
    for(int i = key - 1; i >= 1; i--)
        de_algo(given, (key * i));
}

int main()
{
    int key = 1;
    std::string given_to_encrypt = "a";

    std::cout << "input key\n";
    std::cin >> key;

    std::cout << "insert what you want to encrypt \n";
    std::cin >> given_to_encrypt;

    std::string og_e = given_to_encrypt;

    encrypt(given_to_encrypt, key);
    std::cout << "\n\n" << given_to_encrypt << "\n\n";
    std::string encrypted = given_to_encrypt;



    decrypt(given_to_encrypt, key);

    std::cout << "----- \n"
              << "given: " << og_e << "\n"
              << "encrypted: " << encrypted << "\n"
              << "decrypted: " << given_to_encrypt
             << "\n-----";

    return 0;
}
