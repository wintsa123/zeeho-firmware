// 功能：通过过程链接表转发对 std::__cxx11::basic_string::pop_back 的调用。
// 名称：pop_back
// 地址：0x2fe50c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::pop_back
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  pop_back(this);
  return;
}
