// 功能：功能未能确认；可见对 _M_assign 的调用。
// 名称：assign
// 地址：0x3f2728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::assign(std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   const&) */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::assign
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  _M_assign(this,param_1);
  return this;
}
