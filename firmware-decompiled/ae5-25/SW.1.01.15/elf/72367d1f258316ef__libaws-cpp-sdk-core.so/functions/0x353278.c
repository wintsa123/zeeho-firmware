// 功能：basic_string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x353278
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_construct<char const*>(char const*, char const*) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
_M_construct<char_const*>
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          char *param_1,char *param_2)

{
  _M_construct_aux<char_const*>(this,param_1,param_2);
  return;
}
