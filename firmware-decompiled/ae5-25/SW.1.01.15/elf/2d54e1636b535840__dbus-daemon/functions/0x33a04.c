// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_00033a04
// 地址：0x33a04
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00033a04(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  FUN_000305a8(param_1);
  return;
}
