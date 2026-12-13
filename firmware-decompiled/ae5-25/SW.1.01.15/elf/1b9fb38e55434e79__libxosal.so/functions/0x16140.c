// 功能：功能未能确认；可见对 pthread_mutex_trylock 的调用。
// 名称：tryLock
// 地址：0x16140
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Mutex::tryLock() */

int __thiscall XOSAL::Mutex::tryLock(Mutex *this)

{
  int iVar1;

  iVar1 = pthread_mutex_trylock(*(pthread_mutex_t **)this);
  return -iVar1;
}
