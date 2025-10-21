// Öğrenci Adı: [Ahmet]
// Öğrenci Soyadı: [Kılıç]
// Sınıf: [Akıncı]
// Ödev: Sezar Şifreleme (Caesar Cipher)

#include <iostream>
#include <string>
using namespace std;

string encrypt(string text, int key) {
    string result = "";
    
    for (int i = 0; i < text.length(); i++) {
        char ch = text[i];
        result += char(ch + key);
    }
    
    return result;
}

string decrypt(string encryptedText, int key) {
    string result = "";
    
    for (int i = 0; i < encryptedText.length(); i++) {
        char ch = encryptedText[i];
        result += char(ch - key);
    }
    
    return result;
}

int main() {
    // Değişkenleri tanımla
    string text, encryptedText, decryptedText;
    int key;
    
    // 1. Kullanıcıdan metin al
    cout << "Metni girin: ";
    getline(cin, text);
    
    // 2. Anahtar al
    cout << "Anahtar degerini girin: ";
    cin >> key;
    
    // 3. Şifreleme fonksiyonunu çağır
    encryptedText = encrypt(text, key);
    
    // 4. Şifre çözme fonksiyonunu çağır
    decryptedText = decrypt(encryptedText, key);
    
    // 5. Sonuçları ekrana yazdır
    cout << "Orijinal metin: " << text << endl;
    cout << "Şifrelenmiş metin: " << encryptedText << endl;
    cout << "Çözülmüş metin: " << decryptedText << endl;
    
    return 0;
}