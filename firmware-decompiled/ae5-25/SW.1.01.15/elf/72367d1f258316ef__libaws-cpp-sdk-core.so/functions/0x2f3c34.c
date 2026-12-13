// 功能：通过过程链接表转发对 std::__cxx11::basic_string::length 的调用。
// 名称：length
// 地址：0x2f3c34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::length
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  length(this);
  return;
}
