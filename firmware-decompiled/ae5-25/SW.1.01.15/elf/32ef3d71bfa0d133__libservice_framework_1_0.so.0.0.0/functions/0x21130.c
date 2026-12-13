// 功能：通过过程链接表转发对 pthread_mutex_init 的调用。
// 名称：pthread_mutex_init
// 地址：0x21130
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;

  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}
