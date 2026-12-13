// 功能：调用 __strtoull_internal 并返回其结果。
// 名称：strtoumax
// 地址：0x41da11f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uintmax_t strtoumax(char *__nptr,char **__endptr,int __base)

{
  uintmax_t uVar1;

  uVar1 = __strtoull_internal();
  return uVar1;
}
