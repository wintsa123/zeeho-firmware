// 功能：通过过程链接表转发对 std::allocator_traits::allocate 的调用。
// 名称：allocate
// 地址：0x980b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>>
     ::allocate(allocator *param_1,uint param_2)

{
  allocate(param_1,param_2);
  return;
}
