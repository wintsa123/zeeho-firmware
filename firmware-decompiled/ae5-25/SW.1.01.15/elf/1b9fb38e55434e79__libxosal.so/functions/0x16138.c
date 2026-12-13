// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：unlock
// 地址：0x16138
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Mutex::unlock() */

void __thiscall XOSAL::Mutex::unlock(Mutex *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return;
}
