// 功能：构造 _Rb_tree_const_iterator 对象。
// 名称：_Rb_tree_const_iterator
// 地址：0xc604e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, unsigned int>
   >::_Rb_tree_const_iterator(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, unsigned
   int> > const&) */

_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> * __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::
_Rb_tree_const_iterator
          (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *this,
          _Rb_tree_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
