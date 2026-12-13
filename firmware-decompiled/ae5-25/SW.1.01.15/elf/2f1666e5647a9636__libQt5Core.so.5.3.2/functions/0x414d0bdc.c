// 功能：通过过程链接表转发对 sigaction 的调用。
// 名称：sigaction
// 地址：0x414d0bdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;

  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}
