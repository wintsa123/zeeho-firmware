// 功能：通过过程链接表转发对 std::_Rb_tree::_Rb_tree 的调用。
// 名称：_Rb_tree
// 地址：0x30ebec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
     ::_Rb_tree(less *param_1,allocator *param_2)

{
  _Rb_tree(param_1,param_2);
  return;
}
