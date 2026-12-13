// 功能：功能未能确认；可见对 clock_getres 的调用。
// 名称：gcoOS_QueryProfileTickRate
// 地址：0x3728c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_QueryProfileTickRate(longlong *param_1)

{
  timespec local_18;

  clock_getres(1,&local_18);
  *param_1 = (longlong)local_18.tv_sec * 1000000000 + (longlong)local_18.tv_nsec;
  return 0;
}
