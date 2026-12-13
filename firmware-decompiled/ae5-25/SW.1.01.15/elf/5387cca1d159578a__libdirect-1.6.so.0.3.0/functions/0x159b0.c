// 功能：通过过程链接表转发对 direct_strcasecmp 的调用。
// 名称：direct_strcasecmp
// 地址：0x159b0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strcasecmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = direct_strcasecmp(__s1,__s2);
  return iVar1;
}
