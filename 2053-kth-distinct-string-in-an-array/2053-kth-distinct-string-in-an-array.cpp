class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        vector<string>distinct;
        vector<string> seen;   //to track elements seen once for case ['a','a','a']
         for (int i = 0; i < arr.size(); i++) {
            auto itSeen = find(seen.begin(), seen.end(), arr[i]);
            
            if (itSeen == seen.end()) {
                // First time seeing this string
                seen.push_back(arr[i]);
                distinct.push_back(arr[i]);
            } else {
                // Already seen before: remove from distinct if it's still there
                auto itDist = find(distinct.begin(), distinct.end(), arr[i]);
                if (itDist != distinct.end()) {
                    distinct.erase(itDist);
                }
            }
        }

        if(distinct.size()>=k){
            return distinct[k-1];
        }

        else{
            return "";
        }
        
        
    }
};