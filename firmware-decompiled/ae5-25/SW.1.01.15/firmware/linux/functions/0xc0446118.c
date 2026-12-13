// 功能：功能未能确认；可见对 getnstimeofday64 的调用。
// 名称：posix_clock_realtime_get
// 地址：0xc0446118
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_clock_realtime_get(undefined4 param_1,undefined4 *param_2)

{
  undefined4 auStack_18 [2];
  undefined4 uStack_10;

  getnstimeofday64(auStack_18);
  *param_2 = auStack_18[0];
  param_2[1] = uStack_10;
  return 0;
}
