/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<int> preorder(Node* root) {
        vector<int> ans;

        if(root == NULL)
            return ans;

        ans.push_back(root->val);

        for(Node* child : root->children) {
            vector<int> temp = preorder(child);

            for(int x : temp) {
                ans.push_back(x);
            }
        }

        return ans;
    }
};
