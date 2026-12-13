// 功能：通过过程链接表转发对 std::_Rb_tree::_S_key 的调用。
// 名称：_S_key
// 地址：0x9989c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
     ::_S_key(_Rb_tree_node_base *param_1)

{
  _S_key(param_1);
  return;
}
