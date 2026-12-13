// 功能：通过过程链接表转发对 std::_Rb_tree::key_comp 的调用。
// 名称：key_comp
// 地址：0x30e8d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
     ::key_comp(void)

{
  key_comp();
  return;
}
