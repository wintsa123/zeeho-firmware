// 功能：通过过程链接表转发对 sigfillset 的调用。
// 名称：sigfillset
// 地址：0x123ec
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigfillset(__set);
  return iVar1;
}
