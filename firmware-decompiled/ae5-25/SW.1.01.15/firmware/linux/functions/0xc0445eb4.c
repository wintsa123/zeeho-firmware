// 功能：读取不受 NTP 调整的 CLOCK_MONOTONIC_RAW 并转换为 timespec
// 名称：posix_get_monotonic_raw
// 地址：0xc0445eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_get_monotonic_raw(undefined4 param_1,undefined4 *param_2)

{
  undefined4 auStack_18 [2];
  undefined4 uStack_10;

  getrawmonotonic64(auStack_18);
  *param_2 = auStack_18[0];
  param_2[1] = uStack_10;
  return 0;
}
