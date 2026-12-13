// 功能：构造 basic_string 对象。
// 名称：basic_string
// 地址：0x353030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::basic_string(char const*, Aws::Crt::StlAllocator<char> const&) */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          char *param_1,StlAllocator *param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)_M_local_data(this);
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,param_2);
  if (param_1 == (char *)0x0) {
    pcVar1 = (char *)0xffffffff;
  }
  else {
    iVar2 = char_traits<char>::length(param_1);
    pcVar1 = param_1 + iVar2;
  }
  _M_construct<char_const*>(this,param_1,pcVar1);
  return this;
}
