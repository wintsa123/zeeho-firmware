// 功能：调用 pthread_mutex_unlock 释放互斥锁。
// 名称：vendor_data_release_lock
// 地址：0x13a7c
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_release_lock(int *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271f0);
  vendor_data_lock(*param_1,2);
  close(*param_1);
  return 0;
}
