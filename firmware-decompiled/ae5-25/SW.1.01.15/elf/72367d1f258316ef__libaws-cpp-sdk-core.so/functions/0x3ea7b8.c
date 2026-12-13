// 功能：构造 basic_string 对象。
// 名称：basic_string
// 地址：0x3ea7b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::basic_string(char const*, unsigned int, Aws::Crt::StlAllocator<char> const&) */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          char *param_1,uint param_2,StlAllocator *param_3)

{
  char *pcVar1;

  pcVar1 = (char *)_M_local_data(this);
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,param_3);
  _M_construct<char_const*>(this,param_1,param_1 + param_2);
  return this;
}
