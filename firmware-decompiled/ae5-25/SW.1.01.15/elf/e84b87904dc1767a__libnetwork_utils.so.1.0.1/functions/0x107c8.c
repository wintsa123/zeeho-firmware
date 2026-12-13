// 功能：通过过程链接表转发对 strcmp 的调用。
// 名称：strcmp
// 地址：0x107c8
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}
