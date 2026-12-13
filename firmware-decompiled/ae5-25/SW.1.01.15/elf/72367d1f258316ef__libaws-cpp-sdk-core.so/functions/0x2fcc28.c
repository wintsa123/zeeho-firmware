// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_M_construct 的调用。
// 名称：_M_construct
// 地址：0x2fcc28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_construct
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          ,char param_2)

{
  _M_construct(this,param_1,param_2);
  return;
}
