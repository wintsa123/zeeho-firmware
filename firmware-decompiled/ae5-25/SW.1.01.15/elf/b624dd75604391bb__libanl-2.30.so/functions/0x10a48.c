// 功能：通过过程链接表转发对 pthread_sigmask 的调用。
// 名称：pthread_sigmask
// 地址：0x10a48
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;

  iVar1 = pthread_sigmask(__how,__newmask,__oldmask);
  return iVar1;
}
