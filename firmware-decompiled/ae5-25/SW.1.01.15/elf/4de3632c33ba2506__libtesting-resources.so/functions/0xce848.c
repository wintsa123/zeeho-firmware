// 功能：把 map<string,unsigned int> 红黑树的 const_iterator 通过其结点指针转换为普通 iterator。
// 名称：_M_const_cast
// 地址：0xce848
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, unsigned int>
   >::_M_const_cast() const */

undefined4 __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::_M_const_cast
          (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *)&local_c,
             *(_Rb_tree_node_base **)this);
  return local_c;
}
