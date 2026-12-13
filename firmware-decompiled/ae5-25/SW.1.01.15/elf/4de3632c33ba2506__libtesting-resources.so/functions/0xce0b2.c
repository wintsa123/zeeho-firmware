// 功能：构造 _Node_iterator_base 对象。
// 名称：_Node_iterator_base
// 地址：0xce0b2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator_base<std::__cxx11::string,
   true>::_Node_iterator_base(std::__detail::_Hash_node<std::__cxx11::string, true>*) */

_Node_iterator_base<std::__cxx11::string,true> * __thiscall
std::__detail::_Node_iterator_base<std::__cxx11::string,true>::_Node_iterator_base
          (_Node_iterator_base<std::__cxx11::string,true> *this,_Hash_node *param_1)

{
  *(_Hash_node **)this = param_1;
  return this;
}
