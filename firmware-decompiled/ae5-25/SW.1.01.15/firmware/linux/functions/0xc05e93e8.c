// 功能：返回 RTC 月份的天数：按月份查表，二月根据年份判断闰年返回 28 或 29 天。
// 名称：rtc_month_days
// 地址：0xc05e93e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rtc_month_days(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = (uint)(byte)(&DAT_c06f32ec)[param_1];
  if (((param_2 & 3) == 0) && (0x28f5c28 < (param_2 * -0x3d70a3d7 >> 2 | param_2 * 0x40000000))) {
    if (param_1 == 1) {
      uVar1 = uVar1 + 1;
    }
  }
  else if (((param_2 * -0x3d70a3d7 >> 4 | param_2 * -0x70000000) < 0xa3d70b) && (param_1 == 1)) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}
