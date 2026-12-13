// 功能：调用 FUN_41d9ae84 并返回其结果。
// 名称：strtoull_l
// 地址：0x41d9b378
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong strtoull_l(char *__nptr,char **__endptr,int __base,__locale_t __loc)

{
  ulonglong uVar1;

  uVar1 = FUN_41d9ae84(__nptr,__endptr,__base,0,__loc);
  return uVar1;
}
