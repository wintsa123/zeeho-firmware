// 功能：通过过程链接表转发对 std::_Rb_tree::_S_right 的调用。
// 名称：_S_right
// 地址：0x98fe4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
     ::_S_right(_Rb_tree_node_base *param_1)

{
  _S_right(param_1);
  return;
}
