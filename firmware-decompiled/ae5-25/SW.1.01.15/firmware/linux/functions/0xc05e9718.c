// 功能：把 ktime_t 转换为 RTC 时间结构：先用 ns_to_timespec64 拆出秒与纳秒，再调用 rtc_time64_to_tm 填充年/月/日/时/分/秒等字段。
// 名称：rtc_ktime_to_tm
// 地址：0xc05e9718
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * rtc_ktime_to_tm(undefined4 *param_1)

{
  bool bVar1;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  ns_to_timespec64(&uStack_48);
  if (iStack_40 != 0) {
    bVar1 = 0xfffffffe < uStack_48;
    uStack_48 = uStack_48 + 1;
    iStack_44 = iStack_44 + (uint)bVar1;
  }
  rtc_time64_to_tm(uStack_48,iStack_44,&uStack_34);
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  param_1[3] = uStack_28;
  param_1[4] = uStack_24;
  param_1[5] = uStack_20;
  param_1[6] = uStack_1c;
  param_1[7] = uStack_18;
  param_1[8] = uStack_14;
  return param_1;
}
