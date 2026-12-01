#ifndef BSTREEDICT_H
#define BSTREEDICT_H

#include <ostream>
#include <stdexcept>
#include "Dict.h"
#include "BSTree.h"
#include "TableEntry.h"

template <typename V>
class BSTreeDict: public Dict<V> {

    private:
      // ...
	BSTree<TableEntry<V>>* tree;
	

    public:
      // ...
	BSTreeDict();
	~BSTreeDict();
	V operator[](string key);
	friend std::ostream& operator<<(ostream &out,const BSTreeDict<V> &bs);
        
};

#endif
