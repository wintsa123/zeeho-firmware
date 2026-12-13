// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：exitPending
// 地址：0x2f460
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::exitPending() */

bool __thiscall AudioThread::exitPending(AudioThread *this)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  iVar1 = *(int *)(this + 8);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  return iVar1 != 3;
}
