// 功能：通过过程链接表转发对 strtoq 的调用。
// 名称：strtoq
// 地址：0x15f10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoq(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;

  lVar1 = strtoq(__nptr,__endptr,__base);
  return lVar1;
}
