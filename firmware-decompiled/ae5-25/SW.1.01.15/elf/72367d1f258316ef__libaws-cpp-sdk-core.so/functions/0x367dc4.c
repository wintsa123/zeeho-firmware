// 功能：构造 _Rb_tree_const_iterator 对象。
// 名称：_Rb_tree_const_iterator
// 地址：0x367dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >::_Rb_tree_const_iterator(std::_Rb_tree_node_base const*)
    */

_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>> *
__thiscall
std::
_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
_Rb_tree_const_iterator
          (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
           *this,_Rb_tree_node_base *param_1)

{
  *(_Rb_tree_node_base **)this = param_1;
  return this;
}
