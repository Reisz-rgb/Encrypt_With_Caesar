#include <iostream>
#include <string>
using namespace std;

string caesarEncrypt(string plaintext) {
    string ciphertext = "";
    for (int i = 0; i < plaintext.length(); i++) {
        char c = plaintext[i];
        if (isupper(c)) {
            ciphertext += char(int(c - 'A' + 3) % 26 + 'A');
        }
        else if (islower(c)) {
            ciphertext += char(int(c - 'a' + 3) % 26 + 'a');
        }
        else {
            ciphertext += c;
        }
    }
    return ciphertext;
}

int main() {
    string yourName;
    cout << "Enter your name to encrypt: ";
    getline(cin, yourName); 

    string encryptedName = caesarEncrypt(yourName);
    cout << "Encrypted name: " << encryptedName << endl;
    return 0;
}