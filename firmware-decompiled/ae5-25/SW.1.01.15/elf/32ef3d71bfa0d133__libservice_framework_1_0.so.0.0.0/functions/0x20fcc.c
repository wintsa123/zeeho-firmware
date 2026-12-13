// 功能：通过过程链接表转发对 pthread_mutex_lock 的调用。
// 名称：pthread_mutex_lock
// 地址：0x20fcc
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}
