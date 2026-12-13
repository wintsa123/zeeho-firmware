// 功能：_Rb_tree_const_iterator：执行递增操作。
// 名称：operator++
// 地址：0xc0170
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   testing::internal::CodeLocation> >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>> *
__thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
::operator++(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
             *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}
