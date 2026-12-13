// 功能：通过过程链接表转发对 execv 的调用。
// 名称：execv
// 地址：0x97d18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
  int iVar1;

  iVar1 = execv(__path,__argv);
  return iVar1;
}
