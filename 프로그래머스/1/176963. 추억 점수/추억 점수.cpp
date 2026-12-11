#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<string> name, vector<int> yearning, vector<vector<string>> photo) {
    
    vector<int> answer;
    int tot = 0;
    
    for(vector<string>& photo_ : photo)
    {
        for(string& name_ : photo_)
        {
            for(int i = 0; i < name.size(); i++)
            {
                if(name[i] == name_)
                {
                    tot += yearning[i];
                    break;
                }
            }
        }
        answer.push_back(tot);
        tot = 0;
    }
    
    return answer;
}