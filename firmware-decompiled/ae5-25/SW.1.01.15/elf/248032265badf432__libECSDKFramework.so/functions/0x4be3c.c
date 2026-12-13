// 功能：将调用转交给 pthread_rwlock_wrlock。
// 名称：lock
// 地址：0x4be3c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECMutex::lock() */

void __thiscall ECMutex::lock(ECMutex *this)

{
  pthread_rwlock_wrlock((pthread_rwlock_t *)this);
  return;
}
