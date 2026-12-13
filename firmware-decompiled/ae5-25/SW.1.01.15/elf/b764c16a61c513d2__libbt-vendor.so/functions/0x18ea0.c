// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：RtbInsertBefore
// 地址：0x18ea0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RtbInsertBefore(int param_1,int param_2,undefined4 param_3)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  ListAdd(param_3,*(undefined4 *)(param_2 + 4),param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return;
}
