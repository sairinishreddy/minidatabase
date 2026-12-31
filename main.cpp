
#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <sstream>
using namespace std;
int main() {
    // Database table
    vector<map<string, string>> table;
    string input;
    cout << "===== MINI DATABASE =====\n";
    cout << "Commands: INSERT name=name age=age(number),\n SELECT ALL  (to display details entered),\n QUIT  (to close the database),\n HELP  (help information)\n";
    while (true) {
        cout << "\nDB> ";
        if (!getline(cin, input)) {
            cout << "\nDatabase closed!\n";
            break;
        }

        // Read command
        stringstream ss(input);
        string command;
        ss >> command;

        // INSERT command
        if (command == "INSERT"|| command == "insert") {
            map<string, string> record;
            string data;
            while (ss >> data) {
                int pos = data.find('=');
                if (pos == string::npos ||pos == 0 ||pos == data.length() - 1) {
                    cout << "Invalid key=value format!\n";
                    record.clear();
                    break;
                }
                string key = data.substr(0, pos);
                string value = data.substr(pos + 1);
                record[key] = value;
            }
            if (!record.empty()) {
                table.push_back(record);
                cout << "Record inserted successfully!\n";
            }
        }

        // SELECT ALL command
        else if (command == "SELECT"|| command == "select") {
            string option;
            ss >> option;
            if (option != "ALL"&& option != "all") {
                cout << "Use SELECT ALL\n";
            }
            else if (table.empty()) {
                cout << "Database is empty!\n";
            }
            else {
                cout << "\nDatabase Records:\n";
                for (int i = 0; i < table.size(); i++) {
                    cout << "Record " << i + 1 << ": ";
                    for (auto field : table[i]) {
                        cout << field.first
                             << " = "
                             << field.second << "  ";
                    }
                    cout << endl;
                }
            }
        }

        // HELP command
        else if (command == "HELP"|| command == "help") {
            cout << "\nAvailable Commands:\n";
            cout << "EX: INSERT name=Asha age=21\n";
            cout << "    SELECT ALL\n";
            cout << "    HELP\n";
            cout << "    QUIT\n";
        }

        // QUIT command
        else if (command == "QUIT"|| command == "quit") {
            cout << "Database closed!\n";
            break;
        }

        // Invalid command
        else {
            cout << "Invalid command! Type HELP.\n";
        }
    }
    return 0;
}
