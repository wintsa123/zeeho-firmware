// 功能：通过过程链接表转发对 execlp 的调用。
// 名称：execlp
// 地址：0x10774
// 组件：dbus-run-session
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execlp(char *__file,char *__arg,...)

{
  int iVar1;

  iVar1 = execlp(__file,__arg);
  return iVar1;
}
