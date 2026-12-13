// 功能：构造 time_get_byname 对象。
// 名称：time_get_byname
// 地址：0x259fd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get_byname<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::time_get_byname(char const*, unsigned int) */

void __thiscall
std::__cxx11::time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
time_get_byname(time_get_byname<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this,
               char *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__time_get_byname_00326d6c;
  return;
}
