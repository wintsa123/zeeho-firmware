// 功能：功能未能确认；可见通知条件变量的等待者的操作。
// 名称：FUN_0002d020
// 地址：0x2d020
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d020(pthread_cond_t *param_1)

{
  if (param_1 == (pthread_cond_t *)0x0) {
    return;
  }
  pthread_cond_signal(param_1);
  return;
}
