// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x16d024
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
::operator++(__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
             *this)

{
  operator++(this);
  return;
}
