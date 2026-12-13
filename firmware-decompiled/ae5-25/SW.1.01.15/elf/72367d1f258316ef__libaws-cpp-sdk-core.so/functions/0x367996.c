// 功能：_Rb_tree_const_iterator：执行递增操作。
// 名称：operator++
// 地址：0x367996
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>> *
__thiscall
std::
_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
operator++(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
           *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}
