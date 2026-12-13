// 功能：调用 FUN_41dd12d8 并返回其结果。
// 名称：wcstol_l
// 地址：0x41dd15b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long wcstol_l(wchar_t *__nptr,wchar_t **__endptr,int __base,__locale_t __loc)

{
  long lVar1;

  lVar1 = FUN_41dd12d8(__nptr,__endptr,__base,0,__loc);
  return lVar1;
}
