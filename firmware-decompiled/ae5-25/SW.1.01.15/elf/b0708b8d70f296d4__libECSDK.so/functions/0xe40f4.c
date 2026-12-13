// 功能：通过过程链接表转发对 sigaddset 的调用。
// 名称：sigaddset
// 地址：0xe40f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
  int iVar1;

  iVar1 = sigaddset(__set,__signo);
  return iVar1;
}
