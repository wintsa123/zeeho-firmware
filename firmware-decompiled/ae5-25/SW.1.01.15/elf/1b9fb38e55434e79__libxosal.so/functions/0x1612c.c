// 功能：调用 pthread_mutex_lock 获取互斥锁。
// 名称：lock
// 地址：0x1612c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Mutex::lock() */

int __thiscall XOSAL::Mutex::lock(Mutex *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)this);
  return -iVar1;
}
