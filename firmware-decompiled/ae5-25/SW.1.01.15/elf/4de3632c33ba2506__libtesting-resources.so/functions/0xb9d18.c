// 功能：调用 isxdigit 判断字符是否为十六进制数字（char16_t 版）。
// 名称：IsXDigit
// 地址：0xb9d18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::IsXDigit(char16_t) */

undefined4 testing::internal::IsXDigit(wchar16 param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (param_1 & 0xffU)) && (iVar1 = isxdigit((uint)(byte)param_1), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
