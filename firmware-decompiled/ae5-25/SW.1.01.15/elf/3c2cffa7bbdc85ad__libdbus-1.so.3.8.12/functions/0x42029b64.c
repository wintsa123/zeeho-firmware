// 功能：功能未能确认；可见对 pthread_cond_destroy、dbus_free 的调用。
// 名称：FUN_42029b64
// 地址：0x42029b64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b64(undefined4 *param_1)

{
  pthread_cond_t *__cond;

  if ((param_1 == (undefined4 *)0x0) ||
     (__cond = (pthread_cond_t *)*param_1, __cond == (pthread_cond_t *)0x0)) {
    return;
  }
  pthread_cond_destroy(__cond);
  dbus_free(__cond);
  return;
}
