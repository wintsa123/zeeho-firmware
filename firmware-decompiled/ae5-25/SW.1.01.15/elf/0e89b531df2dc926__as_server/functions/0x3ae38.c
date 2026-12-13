// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_0003ae38
// 地址：0x3ae38
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ae38(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return 0;
}
