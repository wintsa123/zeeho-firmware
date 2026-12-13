// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// 名称：FUN_0001216c
// 地址：0x1216c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_0001216c(void)

{
  FUN_0001557c(&DAT_000271bc);
  pthread_mutex_init((pthread_mutex_t *)&DAT_000271e0,(pthread_mutexattr_t *)0x0);
  return;
}
