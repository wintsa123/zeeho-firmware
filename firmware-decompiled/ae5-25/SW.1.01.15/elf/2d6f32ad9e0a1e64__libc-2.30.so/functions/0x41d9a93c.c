// 功能：调用 FUN_41d9a600 并返回其结果。
// 名称：strtoul_l
// 地址：0x41d9a93c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulong strtoul_l(char *__nptr,char **__endptr,int __base,__locale_t __loc)

{
  ulong uVar1;

  uVar1 = FUN_41d9a600(__nptr,__endptr,__base,0,__loc);
  return uVar1;
}
