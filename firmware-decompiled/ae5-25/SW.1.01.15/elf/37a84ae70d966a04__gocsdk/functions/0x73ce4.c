// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_00073ce4
// 地址：0x73ce4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_00073ce4(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}
