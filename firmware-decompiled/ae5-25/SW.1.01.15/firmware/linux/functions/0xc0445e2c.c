// 功能：功能未能确认；可见对 ktime_get_with_offset、ns_to_timespec 的调用。
// 名称：posix_get_boottime
// 地址：0xc0445e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_get_boottime(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  ktime_get_with_offset(&uStack_18,1);
  ns_to_timespec(&uStack_20,extraout_r1,uStack_18,uStack_14);
  *param_2 = uStack_20;
  param_2[1] = uStack_1c;
  return 0;
}
