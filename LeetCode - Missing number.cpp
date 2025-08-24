#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int nums[10000];   
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int total = n * (n + 1) / 2; 
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += nums[i];
    }

    int missing = total - sum;
    cout << missing << endl;

    return 0;
}
