// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_0001627c
// 地址：0x1627c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001627c(int param_1,int param_2)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
  iVar1 = *(int *)(param_1 + 0x80);
  *(int *)(param_2 + 8) = param_1 + 0x74;
  *(int *)(param_2 + 0xc) = iVar1;
  *(int *)(iVar1 + 8) = param_2;
  *(int *)(*(int *)(param_2 + 8) + 0xc) = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
  return;
}
