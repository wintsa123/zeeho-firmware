// 功能：调用 FUN_41d9a28c 并返回其结果。
// 名称：strtol_l
// 地址：0x41d9a5ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long strtol_l(char *__nptr,char **__endptr,int __base,__locale_t __loc)

{
  long lVar1;

  lVar1 = FUN_41d9a28c(__nptr,__endptr,__base,0,__loc);
  return lVar1;
}
