// 功能：通过过程链接表转发对 std::__cxx11::basic_string::size 的调用。
// 名称：size
// 地址：0x2fe53c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::size
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  size(this);
  return;
}
