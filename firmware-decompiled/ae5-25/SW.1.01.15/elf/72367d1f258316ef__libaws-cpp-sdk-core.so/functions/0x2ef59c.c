// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_M_assign 的调用。
// 名称：_M_assign
// 地址：0x2ef59c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_assign
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  _M_assign(this,param_1);
  return;
}
