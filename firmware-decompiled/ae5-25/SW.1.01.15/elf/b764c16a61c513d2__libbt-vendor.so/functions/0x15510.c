// 功能：通过过程链接表转发对 pthread_kill 的调用。
// 名称：pthread_kill
// 地址：0x15510
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;

  iVar1 = pthread_kill(__threadid,__signo);
  return iVar1;
}
