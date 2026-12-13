// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_0002cfc0
// 地址：0x2cfc0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cfc0(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;

  if ((param_1 == (undefined4 *)0x0) ||
     (__mutex = (pthread_mutex_t *)*param_1, __mutex == (pthread_mutex_t *)0x0)) {
    return;
  }
  pthread_mutex_destroy(__mutex);
  FUN_000305a8(__mutex);
  return;
}
