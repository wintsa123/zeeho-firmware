// 功能：功能未能确认；可见对 pthread_mutex_destroy、pthread_cond_destroy 的调用。
// 名称：xmlFreeRMutex
// 地址：0x6dbfc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeRMutex(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  if (DAT_000d66c0 != 0) {
    pthread_mutex_destroy(param_1);
    pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x28));
  }
  free(param_1);
  return;
}
