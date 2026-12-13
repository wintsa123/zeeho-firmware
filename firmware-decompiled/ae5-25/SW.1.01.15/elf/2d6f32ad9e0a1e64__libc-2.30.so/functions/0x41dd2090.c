// 功能：调用 FUN_41dd1cbc 并返回其结果。
// 名称：wcstoull_l
// 地址：0x41dd2090
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong wcstoull_l(wchar_t *__nptr,wchar_t **__endptr,int __base,__locale_t __loc)

{
  ulonglong uVar1;

  uVar1 = FUN_41dd1cbc(__nptr,__endptr,__base,0,__loc);
  return uVar1;
}
