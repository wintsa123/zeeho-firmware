// 功能：char_traits<char>::_s_compare：比较两个整数值（字符差）并钳制到 -1、0、1 返回。
// 名称：_s_compare
// 地址：0x3f5dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> >::_s_compare(unsigned int, unsigned
   int) */

int Aws::Crt::basic_string_view<char,std::char_traits<char>>::_s_compare(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 - param_2;
  iVar1 = std::numeric_limits<int>::max();
  if (iVar1 < iVar2) {
    iVar2 = std::numeric_limits<int>::max();
  }
  else {
    iVar1 = std::numeric_limits<int>::min();
    if (iVar2 < iVar1) {
      iVar2 = std::numeric_limits<int>::min();
    }
  }
  return iVar2;
}
