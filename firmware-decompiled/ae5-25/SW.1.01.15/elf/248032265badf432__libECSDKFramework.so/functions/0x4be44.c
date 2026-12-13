// 功能：将调用转交给 pthread_rwlock_rdlock。
// 名称：shareLock
// 地址：0x4be44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECMutex::shareLock() */

void __thiscall ECMutex::shareLock(ECMutex *this)

{
  pthread_rwlock_rdlock((pthread_rwlock_t *)this);
  return;
}
