// 功能：通过过程链接表转发对 direct_strcmp 的调用。
// 名称：direct_strcmp
// 地址：0x15630
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = direct_strcmp(__s1,__s2);
  return iVar1;
}
