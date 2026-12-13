// 功能：通过过程链接表转发对 execvpe 的调用。
// 名称：execvpe
// 地址：0x11d80
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvpe(char *__file,char **__argv,char **__envp)

{
  int iVar1;

  iVar1 = execvpe(__file,__argv,__envp);
  return iVar1;
}
