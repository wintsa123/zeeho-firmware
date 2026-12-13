// 功能：通过过程链接表转发对 std::_Rb_tree_iterator::operator-- 的调用。
// 名称：operator--
// 地址：0x9cbe4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
::operator--(_Rb_tree_iterator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
             *this)

{
  operator--(this);
  return;
}
