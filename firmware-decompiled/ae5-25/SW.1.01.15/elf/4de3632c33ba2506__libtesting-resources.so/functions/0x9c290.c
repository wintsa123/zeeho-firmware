// 功能：通过过程链接表转发对 std::_Rb_tree_const_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x9c290
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
::operator++(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
             *this)

{
  operator++(this);
  return;
}
