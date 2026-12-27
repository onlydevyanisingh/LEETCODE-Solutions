class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        //to store bulbs that are ON
        vector<int> Bulbs_ON;

        for(int i=0;i<bulbs.size();i++){
        
        // to chcek if the bulb is OFF
            auto it = find(Bulbs_ON.begin(), Bulbs_ON.end() ,bulbs[i]);
            if(it!=Bulbs_ON.end()){
                Bulbs_ON.erase(it);
            }

            else{
                Bulbs_ON.push_back(bulbs[i]);
            }
        }

        sort(Bulbs_ON.begin(),Bulbs_ON.end());
        return Bulbs_ON;


        
    }
};