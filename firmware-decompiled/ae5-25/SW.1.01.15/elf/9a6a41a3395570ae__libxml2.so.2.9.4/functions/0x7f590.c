// 功能：功能未能确认；可见对 pthread_mutex_destroy、pthread_cond_destroy 的调用。
// 名称：xmlFreeRMutex
// 地址：0x7f590
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeRMutex(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  if (DAT_000f6780 != 0) {
    pthread_mutex_destroy(param_1);
    pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x28));
  }
  free(param_1);
  return;
}
