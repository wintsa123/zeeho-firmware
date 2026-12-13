// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_0001abfc
// 地址：0x1abfc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_0001abfc(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}
