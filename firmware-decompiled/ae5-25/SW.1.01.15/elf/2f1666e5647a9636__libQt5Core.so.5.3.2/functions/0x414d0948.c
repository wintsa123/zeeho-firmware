// 功能：通过过程链接表转发对 pthread_cond_wait 的调用。
// 名称：pthread_cond_wait
// 地址：0x414d0948
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}
