// 功能：调用 pthread_mutex_lock 获取互斥锁。
// 名称：lock
// 地址：0x13876
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::Mutex::lock() */

int __thiscall android::Mutex::lock(Mutex *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  return -iVar1;
}
