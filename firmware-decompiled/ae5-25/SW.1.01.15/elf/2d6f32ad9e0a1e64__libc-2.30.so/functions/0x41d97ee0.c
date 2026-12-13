// 功能：调用 strtoq 并返回其结果。
// 名称：atoll
// 地址：0x41d97ee0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong atoll(char *__nptr)

{
  longlong lVar1;

  lVar1 = strtoq(__nptr,(char **)0x0,10);
  return lVar1;
}
