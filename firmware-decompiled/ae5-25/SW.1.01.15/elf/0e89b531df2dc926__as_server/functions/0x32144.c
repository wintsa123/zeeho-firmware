// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_00032144
// 地址：0x32144
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00032144(int param_1,int param_2)

{
  undefined4 uVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return 0;
}
