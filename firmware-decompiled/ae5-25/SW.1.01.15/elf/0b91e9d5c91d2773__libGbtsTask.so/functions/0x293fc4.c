// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：CsrMutexDestroy
// 地址：0x293fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00293ff2) */

void CsrMutexDestroy(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_destroy(param_1);
  return;
}
