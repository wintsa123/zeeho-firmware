// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_000745d8
// 地址：0x745d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000745d8(pthread_mutex_t *param_1)

{
  pthread_mutex_lock(param_1);
  *(undefined1 *)((int)param_1 + 0x49) = 1;
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 1));
  pthread_mutex_unlock(param_1);
  return;
}
