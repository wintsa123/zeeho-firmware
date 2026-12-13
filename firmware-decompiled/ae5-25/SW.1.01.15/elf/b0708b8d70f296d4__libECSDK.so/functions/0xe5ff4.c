// 功能：通过过程链接表转发对 sigdelset 的调用。
// 名称：sigdelset
// 地址：0xe5ff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigdelset(sigset_t *__set,int __signo)

{
  int iVar1;

  iVar1 = sigdelset(__set,__signo);
  return iVar1;
}
