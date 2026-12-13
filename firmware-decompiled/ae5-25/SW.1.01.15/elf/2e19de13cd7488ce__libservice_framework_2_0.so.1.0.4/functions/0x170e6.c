// 功能：调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_000170e6
// 地址：0x170e6
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000170e6(undefined4 *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return param_1;
}
