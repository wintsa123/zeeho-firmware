// 功能：功能未能确认；可见对 pthread_mutex_lock 的调用。
// 名称：xmlMutexLock
// 地址：0x7f534
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlMutexLock(pthread_mutex_t *param_1)

{
  if ((param_1 == (pthread_mutex_t *)0x0) || (DAT_000f6780 == 0)) {
    return;
  }
  pthread_mutex_lock(param_1);
  return;
}
