// 功能：调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_0001ac20
// 地址：0x1ac20
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ac20(undefined4 *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return param_1;
}
