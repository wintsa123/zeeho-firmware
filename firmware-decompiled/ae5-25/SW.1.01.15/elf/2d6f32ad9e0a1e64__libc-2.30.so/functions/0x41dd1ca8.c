// 功能：调用 FUN_41dd18b4 并返回其结果。
// 名称：wcstoll_l
// 地址：0x41dd1ca8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong wcstoll_l(wchar_t *__nptr,wchar_t **__endptr,int __base,__locale_t __loc)

{
  longlong lVar1;

  lVar1 = FUN_41dd18b4(__nptr,__endptr,__base,0,__loc);
  return lVar1;
}
