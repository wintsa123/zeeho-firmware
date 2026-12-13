// 功能：通过过程链接表转发对 std::__cxx11::basic_string::compare 的调用。
// 名称：compare
// 地址：0x309f20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::compare
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  compare(this,param_1);
  return;
}
