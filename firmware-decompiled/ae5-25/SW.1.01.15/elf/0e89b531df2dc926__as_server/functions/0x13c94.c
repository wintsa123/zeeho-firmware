// 功能：功能未能确认；可见对 __aeabi_atexit、pthread_mutex_init 的调用。
// 名称：_INIT_4
// 地址：0x13c94
// 组件：as_server
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  DAT_000585a4 = 0;
  DAT_0005859c = &DAT_0005859c;
  DAT_000585a0 = &DAT_0005859c;
  __aeabi_atexit(&DAT_0005859c,&LAB_0003969c_1,&DAT_00058474);
  pthread_mutex_init((pthread_mutex_t *)&DAT_00058584,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(&DAT_00058584,&LAB_00039690_1,&DAT_00058474);
  return;
}
