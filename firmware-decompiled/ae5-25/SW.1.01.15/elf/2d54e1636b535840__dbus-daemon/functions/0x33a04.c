// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy、FUN_000305a8。
// 名称：FUN_00033a04
// 地址：0x33a04
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00033a04(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  FUN_000305a8(param_1);
  return;
}
