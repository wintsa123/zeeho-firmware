// 功能：通过过程链接表转发对 execve 的调用。
// 名称：execve
// 地址：0x127f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;

  iVar1 = execve(__path,__argv,__envp);
  return iVar1;
}
