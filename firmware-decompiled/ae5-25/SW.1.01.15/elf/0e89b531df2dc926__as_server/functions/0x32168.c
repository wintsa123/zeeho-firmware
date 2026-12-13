// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_00032168
// 地址：0x32168
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00032168(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return;
}
