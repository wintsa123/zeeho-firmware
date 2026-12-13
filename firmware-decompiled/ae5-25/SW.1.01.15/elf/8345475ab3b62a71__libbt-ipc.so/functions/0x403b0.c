// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：bw_tick_get
// 地址：0x403b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bw_tick_get() */

int bw_tick_get(void)

{
  timespec local_10;

  clock_gettime(1,&local_10);
  return local_10.tv_sec * 1000 + local_10.tv_nsec / 1000000;
}
