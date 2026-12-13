// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：av_gettime_relative
// 地址：0x3c9d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

longlong av_gettime_relative(void)

{
  timespec local_18;

  clock_gettime(1,&local_18);
  return (longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000);
}
