// 功能：功能未能确认；可见等待条件变量的操作。
// 名称：FUN_0002d000
// 地址：0x2d000
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d000(pthread_cond_t *param_1,pthread_mutex_t *param_2)

{
  if (param_2 == (pthread_mutex_t *)0x0 || param_1 == (pthread_cond_t *)0x0) {
    return;
  }
  pthread_cond_wait(param_1,param_2);
  return;
}
