// 功能：通过过程链接表转发对 strtod 的调用。
// 名称：strtod
// 地址：0x11aa8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;

  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}
