// 功能：调用 strtol 并返回其结果。
// 名称：atoi
// 地址：0x41d97ed0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int atoi(char *__nptr)

{
  long lVar1;

  lVar1 = strtol(__nptr,(char **)0x0,10);
  return lVar1;
}
