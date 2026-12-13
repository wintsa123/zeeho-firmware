// 功能：功能未能确认；可见对 pthread_mutex_lock 的调用。
// 名称：FUN_0002cfcc
// 地址：0x2cfcc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cfcc(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_lock(param_1);
  return;
}
