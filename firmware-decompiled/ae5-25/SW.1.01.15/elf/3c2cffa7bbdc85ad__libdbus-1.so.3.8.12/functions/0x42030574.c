// 功能：功能未能确认；可见对 pthread_mutex_destroy、dbus_free 的调用。
// 名称：FUN_42030574
// 地址：0x42030574
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030574(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  dbus_free(param_1);
  return;
}
