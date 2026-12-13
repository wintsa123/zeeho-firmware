// 功能：功能未能确认；可见对 sysconf、av_log 的调用。
// 名称：av_cpu_count
// 地址：0x1ca7c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

long av_cpu_count(void)

{
  long lVar1;
  undefined4 in_r3;

  lVar1 = sysconf(0x54);
  if (DAT_0005c3d4 == 0) {
    av_log(0,0x30,"detected %d logical cores\n",lVar1,in_r3);
    DAT_0005c3d4 = 1;
    return lVar1;
  }
  return lVar1;
}
