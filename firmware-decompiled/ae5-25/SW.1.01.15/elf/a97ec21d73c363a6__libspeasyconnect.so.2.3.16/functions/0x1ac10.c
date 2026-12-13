// 功能：调用 pthread_mutex_lock 获取互斥锁。
// 名称：FUN_0001ac10
// 地址：0x1ac10
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ac10(undefined4 *param_1,pthread_mutex_t *param_2)

{
  *param_1 = &param_2->__data;
  pthread_mutex_lock(param_2);
  return param_1;
}
