// 功能：功能未能确认；可见对 pthread_cond_destroy 的调用。
// 名称：FUN_0002cff4
// 地址：0x2cff4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cff4(undefined4 *param_1)

{
  pthread_cond_t *__cond;

  if ((param_1 == (undefined4 *)0x0) ||
     (__cond = (pthread_cond_t *)*param_1, __cond == (pthread_cond_t *)0x0)) {
    return;
  }
  pthread_cond_destroy(__cond);
  FUN_000305a8(__cond);
  return;
}
