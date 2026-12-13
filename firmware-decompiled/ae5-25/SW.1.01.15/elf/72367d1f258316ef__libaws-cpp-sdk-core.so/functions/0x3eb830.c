// 功能：功能未能确认；可见对 max_size、size 的调用。
// 名称：_M_check_length
// 地址：0x3eb830
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_check_length(unsigned int, unsigned int, char const*) const */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
_M_check_length(basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
               uint param_1,uint param_2,char *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = max_size(this);
  iVar2 = size(this);
  if ((param_1 - iVar2) + iVar1 < param_2) {
    std::__throw_length_error(param_3);
  }
  return;
}
