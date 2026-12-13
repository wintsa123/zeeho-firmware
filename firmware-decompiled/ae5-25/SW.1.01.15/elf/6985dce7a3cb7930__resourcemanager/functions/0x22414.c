// 功能：调用 pthread_mutex_lock 获取互斥锁。
// 名称：FUN_00022414
// 地址：0x22414
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022414(undefined4 *param_1,pthread_mutex_t *param_2)

{
  *param_1 = &param_2->__data;
  pthread_mutex_lock(param_2);
  return param_1;
}
