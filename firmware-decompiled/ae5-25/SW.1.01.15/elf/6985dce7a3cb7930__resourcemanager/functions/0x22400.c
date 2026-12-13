// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_00022400
// 地址：0x22400
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_00022400(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}
