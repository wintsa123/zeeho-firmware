// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// 名称：FUN_0001abee
// 地址：0x1abee
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_0001abee(pthread_mutex_t *param_1)

{
  pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  return param_1;
}
