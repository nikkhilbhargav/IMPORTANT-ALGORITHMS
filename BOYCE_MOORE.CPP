//BOYCE-MOORE ALGORITHM IS VERY USEFULL TO FIND MAJORITY ELEMENT 

class Solution {
public:
    int majorityElement(vector<int>& arr) {
        int n = arr.size();
    //     unordered_map<int,int>mpp;
    //     int freq = 0;
    //     int mjele =0;A
    //     for(int i = 0; i<n ; i++){
    //         mpp[arr[i]]++;
    //        if(mpp[arr[i]] > mpp[mjele]){
    //         mjele = arr[i];
    //        }
    //     }

    //     return mjele;
    int count = 0;
    int candidate = -1;
    for(int i =0 ;i<n ;i++){
        if(count == 0){
            candidate = arr[i];
        }
        if(arr[i]== candidate){
            count++;
        }
        else{
            count--;
        }
    }
    return candidate;
    }


};
