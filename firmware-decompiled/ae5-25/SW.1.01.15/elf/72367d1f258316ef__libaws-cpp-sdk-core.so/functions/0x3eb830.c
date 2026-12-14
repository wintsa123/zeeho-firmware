// 功能：检查 JSON 键字符串长度是否超限：若当前 size 加新增字符超过 max_size 则抛 length_error，否则直接返回。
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
