#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>

using namespace std;

// Structure to store record information
struct Record {
    int id;
    string title;
    double value;

    void display() const {
        cout << left << setw(8) << id
             << setw(25) << title
             << fixed << setprecision(2)
             << value << endl;
    }
};

// Class demonstrating OOP and STL
class DailyDataManager {
private:
    vector<Record> records;
    string batchTag;

public:
    DailyDataManager(string tag)
        : batchTag(tag) {}

    void addRecord(int id, string title, double value) {
        records.push_back({id, title, value});
    }

    void sortByValueDescending() {
        sort(records.begin(), records.end(),
            [](const Record& a, const Record& b) {
                return a.value > b.value;
            });
    }

    double calculateAverage() const {
        if (records.empty())
            return 0.0;

        double sum = 0.0;

        for (const auto& rec : records)
            sum += rec.value;

        return sum / records.size();
    }

    void printReport() const {
        cout << "\n====================================\n";
        cout << "Batch Report: " << batchTag << endl;
        cout << "====================================\n";

        cout << left << setw(8) << "ID"
             << setw(25) << "Title"
             << "Value\n";

        cout << "------------------------------------\n";

        for (const auto& rec : records)
            rec.display();

        cout << "------------------------------------\n";
        cout << "Total Records: " << records.size() << endl;

        cout << "Average Value: "
             << fixed << setprecision(2)
             << calculateAverage() << endl;

        cout << "====================================\n";
    }
};

int main() {
    string tag = "2026-12-13_Part_1";

    DailyDataManager manager(tag);

    manager.addRecord(101, "Algorithm Analysis", 88.50 + 1);
    manager.addRecord(102, "Data Structures", 92.00 + 1);
    manager.addRecord(103, "System Design", 79.25 + 1);
    manager.addRecord(104, "Memory Management", 95.75 + 1);
    manager.addRecord(105, "Concurrency Control", 84.10 + 1);

    manager.sortByValueDescending();

    manager.printReport();

    return 0;
}
