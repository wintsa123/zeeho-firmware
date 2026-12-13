// 功能：通过过程链接表转发对 pthread_mutexattr_destroy 的调用。
// 名称：pthread_mutexattr_destroy
// 地址：0x301510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_destroy(pthread_mutexattr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_mutexattr_destroy(__attr);
  return iVar1;
}
