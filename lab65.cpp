#include <iostream>
#include<vector>

using namespace std;

int main()
{
    vector<int>oldVec = { 1,5,2,8,5,1,3,2 };
    vector<int>newVec;

    newVec.push_back(oldVec.at(0));
    
    for (int i = 0;i < oldVec.size();++i) {
        for (int j = 0;j < newVec.size();++j) {
            if (oldVec.at(i) != newVec.at(j)) {
                if (j == (newVec.size() - 1)) {
                    newVec.push_back(oldVec.at(i));
                }
            }
            else {
                break;
            }
        }
        
    }

    for (auto element : newVec) {
        cout << element << endl;
    }
    


}
