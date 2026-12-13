// 功能：通过过程链接表转发对 std::_Rb_tree::_Reuse_or_alloc_node::_Reuse_or_alloc_node 的调用。
// 名称：_Reuse_or_alloc_node
// 地址：0x16a3a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Reuse_or_alloc_node::_Reuse_or_alloc_node(_Reuse_or_alloc_node *this,_Rb_tree *param_1)

{
  _Reuse_or_alloc_node(this,param_1);
  return;
}
