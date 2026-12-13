// 功能：通过过程链接表转发对 execvp 的调用。
// 名称：execvp
// 地址：0x10768
// 组件：dbus-run-session
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvp(char *__file,char **__argv)

{
  int iVar1;

  iVar1 = execvp(__file,__argv);
  return iVar1;
}
