// 功能：通过过程链接表转发对 direct_strtoul 的调用。
// 名称：direct_strtoul
// 地址：0x15c18
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong direct_strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = direct_strtoul(__nptr,__endptr,__base);
  return uVar1;
}
