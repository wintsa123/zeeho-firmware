// 功能：通过过程链接表转发对 sigemptyset 的调用。
// 名称：sigemptyset
// 地址：0x414d29c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigemptyset(__set);
  return iVar1;
}
