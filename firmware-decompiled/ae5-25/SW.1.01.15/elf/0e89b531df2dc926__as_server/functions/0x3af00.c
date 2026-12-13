// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_0003af00
// 地址：0x3af00
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_0003af00(int param_1)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 8);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return iVar1 != 3;
}
