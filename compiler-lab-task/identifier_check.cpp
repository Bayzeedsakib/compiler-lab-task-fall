#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter an identifier: ";
    cin >> s;

    bool valid = true;

    if (!((s[0] >= 'A' && s[0] <= 'Z') || (s[0] >= 'a' && s[0] <= 'z') || s[0] == '_'))
        valid = false;
    else {
        for (int i = 1; s[i] != '\0'; i++) {
            if (!((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z') ||
                  (s[i] >= '0' && s[i] <= '9') || s[i] == '_')) {
                valid = false;
                break;
            }
        }
    }

    if (valid)
        cout << "Valid Identifier" << endl;
    else
        cout << "Invalid Identifier" << endl;

    return 0;
}
