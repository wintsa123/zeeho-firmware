// 功能：计算下一个闰秒对应的 ktime：仅在 NTP 状态未锁定且存在待处理闰秒时，把下一次闰秒的墙上时间转为纳秒，否则返回 KTIME_MAX。
// 名称：ntp_get_next_leap
// 地址：0xc044b4b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ntp_get_next_leap(undefined4 *param_1)

{
  int iVar1;
  ulonglong uVar2;

  if ((_DAT_c0840c80 != 1) || (-1 < DAT_c081675c << 0x1b)) {
    *param_1 = 0xffffffff;
    param_1[1] = 0x7fffffff;
    return;
  }
  if ((int)((2 - DAT_c081679c) - (uint)(0x25c17d03 < DAT_c0816798)) < 0 ==
      (SBORROW4(2,DAT_c081679c) != SBORROW4(2 - DAT_c081679c,(uint)(0x25c17d03 < DAT_c0816798)))) {
    uVar2 = (ulonglong)DAT_c0816798;
    iVar1 = DAT_c081679c * 1000000000;
    *param_1 = (int)(uVar2 * 1000000000);
    param_1[1] = iVar1 + (int)(uVar2 * 1000000000 >> 0x20);
  }
  else {
    *param_1 = 0xffffffff;
    param_1[1] = 0x7fffffff;
  }
  return;
}
