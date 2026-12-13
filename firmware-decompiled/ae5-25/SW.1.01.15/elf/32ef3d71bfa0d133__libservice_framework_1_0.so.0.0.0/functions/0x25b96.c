// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：lock
// 地址：0x25b96
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BMutex::lock() */

void __thiscall accessory::BMutex::lock(BMutex *this)

{
  pthread_mutex_lock((pthread_mutex_t *)this);
  return;
}
