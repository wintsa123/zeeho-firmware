// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：run_loop_get_time_stamp
// 地址：0x53b64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int run_loop_get_time_stamp(void)

{
  timespec local_10;

  clock_gettime(1,&local_10);
  return (local_10.tv_sec - (int)DAT_00159abc) * 1000 + local_10.tv_nsec / 1000000;
}
