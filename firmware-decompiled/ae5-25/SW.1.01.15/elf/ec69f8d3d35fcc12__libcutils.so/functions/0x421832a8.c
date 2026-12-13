// 功能：通过过程链接表转发对 strtoimax 的调用。
// 名称：strtoimax
// 地址：0x421832a8
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

intmax_t strtoimax(char *__nptr,char **__endptr,int __base)

{
  intmax_t iVar1;

  iVar1 = strtoimax(__nptr,__endptr,__base);
  return iVar1;
}
