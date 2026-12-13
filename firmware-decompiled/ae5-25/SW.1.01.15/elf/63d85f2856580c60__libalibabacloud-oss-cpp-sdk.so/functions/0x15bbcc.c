// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x15bbcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
::base(__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
       *this)

{
  base(this);
  return;
}
