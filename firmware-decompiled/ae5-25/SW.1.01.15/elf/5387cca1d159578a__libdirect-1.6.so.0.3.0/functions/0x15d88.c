// 功能：通过过程链接表转发对 pthread_mutexattr_destroy 的调用。
// 名称：pthread_mutexattr_destroy
// 地址：0x15d88
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_destroy(pthread_mutexattr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_mutexattr_destroy(__attr);
  return iVar1;
}
