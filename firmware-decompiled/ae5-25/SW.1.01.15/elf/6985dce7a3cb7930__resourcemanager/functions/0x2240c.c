// 功能：将调用转发给外部函数 pthread_mutex_lock，用于获取互斥锁。
// 名称：pthread_mutex_lock
// 地址：0x2240c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}
