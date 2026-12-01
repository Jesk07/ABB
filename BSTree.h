#ifndef BSTREE_H
#define BSTREE_H

#include <ostream>
#include <stdexcept>
#include "BSNode.h"

template <typename T> 
class BSTree {
    private:
      //miembros privados
	int nelem;
	BSNode<T> *root;
	
    public:
      // miembros públicos
	BSTree();
	int size() const;
      // búsqueda de elementos
	T search(T e) const;
	BSNode<T>* search(BSNode<T>* n,T e) const;
	T operator[](T e) const;
      // inserción de elementos
	void insert(T e);
	BSNode<T>* insert(BSNode<T>* n,T e);
      // recorrido e impresión del árbol
	friend std::ostream& operator<<(std::ostream &out, const BSTree<T> &bst);
	void print_inorder(std::ostream &out,BSNode<T>* n) const;ç
      // eliminación de elementos
        void remove(T e);
	BSNode<T>* remove(BSNode<T>* n,T e);
	T max(BSNode<T>* n) const;
	BSNode<T>* remove_max(BSNode<T>* n);
      // destrucción
	~BSTree();
	void delete_cascade(BSNode<T>* n)
    
};

#endif
