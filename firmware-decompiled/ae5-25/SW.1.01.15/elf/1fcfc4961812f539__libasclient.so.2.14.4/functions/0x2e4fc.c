// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：resume
// 地址：0x2e4fc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::resume() */

void __thiscall AudioAutoDump::resume(AudioAutoDump *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  this[4] = (AudioAutoDump)(*(int *)this != 0);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return;
}
