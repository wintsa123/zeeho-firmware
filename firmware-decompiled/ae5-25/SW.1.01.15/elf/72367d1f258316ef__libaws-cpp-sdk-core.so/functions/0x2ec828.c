// 功能：通过过程链接表转发对 std::_Rb_tree::_S_right 的调用。
// 名称：_S_right
// 地址：0x2ec828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
     ::_S_right(_Rb_tree_node_base *param_1)

{
  _S_right(param_1);
  return;
}
