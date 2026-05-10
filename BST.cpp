#include <iostream>


template <typename T>
class BST
{
  struct Node
  {
    T data_;
    Node* left_;
    Node* right_;

    Node(T data) : data_{data}, left_{nullptr}, right_{nullptr} {} 
  };

  private:
    Node* root;

    Node* insert(Node* node, T value) 
    {
      if (!node) return new Node{value};
      if (value < node->data_) node->left_ = insert(node->left, value);
      if (value > node->data_) node->right_ = insert(node->right_, value);
      else return node;
    }

    Node* search(Node* node, T value)
    {
      if (!node) return nullptr;
      if (value < node->value_) return search(node->left_, value);
      if (value > node->value_) return search(node->right_, value);
      return node;
    }

    Node*

    Node* remove(Node*node, T value)
    {
      if (!node) return nullptr;
      if (value < node->value_) return remove(node->left_, value);
      if (value > node->value_) return remove(node->right_, value);

      else
      {
        if (!node->left_ && !node->right_) delete node;
        else if(node->left_ && node->right)
        {
          Node* min = *std::min(node->left_, node-<right);
          std::swap(min->value, node->value_);
          delete min;
        }
      }
    }
    void remove(Node* node, T value) {}
    void search(Node* node, T value) {}
  public:

};
int main()
{

  return 0;
}