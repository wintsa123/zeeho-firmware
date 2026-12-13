// 功能：功能未能确认；可见对 pthread_mutex_destroy、pthread_cond_destroy 的调用。
// 名称：FUN_000745bc
// 地址：0x745bc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_000745bc(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 1));
  return param_1;
}
