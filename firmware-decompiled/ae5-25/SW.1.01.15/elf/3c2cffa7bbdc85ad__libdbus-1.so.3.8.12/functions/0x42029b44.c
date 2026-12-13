// 功能：功能未能确认；可见对 pthread_mutex_lock 的调用。
// 名称：FUN_42029b44
// 地址：0x42029b44
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b44(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_lock(param_1);
  return;
}
