// 功能：读取 CLOCK_REALTIME 当前时间并写入 timespec 返回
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
