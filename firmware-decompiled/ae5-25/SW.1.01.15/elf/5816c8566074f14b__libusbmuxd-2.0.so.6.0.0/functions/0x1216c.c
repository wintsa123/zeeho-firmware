// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001557c、pthread_mutex_init，操作全局量 DAT_000271bc、DAT_000271e0。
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
