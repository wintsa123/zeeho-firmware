// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_0001466a
// 地址：0x1466a
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_0001466a(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}
