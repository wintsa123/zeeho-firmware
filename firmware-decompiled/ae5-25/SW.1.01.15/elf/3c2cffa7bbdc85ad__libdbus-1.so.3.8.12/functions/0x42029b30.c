// 功能：功能未能确认；可见对 pthread_mutex_destroy、dbus_free 的调用。
// 名称：FUN_42029b30
// 地址：0x42029b30
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b30(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;

  if ((param_1 == (undefined4 *)0x0) ||
     (__mutex = (pthread_mutex_t *)*param_1, __mutex == (pthread_mutex_t *)0x0)) {
    return;
  }
  pthread_mutex_destroy(__mutex);
  dbus_free(__mutex);
  return;
}
