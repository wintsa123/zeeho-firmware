// 功能：将调用转发给外部函数 pthread_mutex_unlock，用于释放互斥锁。
// 名称：pthread_mutex_unlock
// 地址：0x22bec
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}
