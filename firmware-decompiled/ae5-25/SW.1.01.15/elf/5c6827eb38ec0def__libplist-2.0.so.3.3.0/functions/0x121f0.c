// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、IS_LEAP，使用字符串 "tm->tm_sec >= 0"，并访问全局量 DAT_00018e3c，根据条件分支处理。
// 名称：FUN_000121f0
// 地址：0x121f0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000121f0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (*param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_sec >= 0","time64.c",0x117,"check_tm");
  }
  if (0x3d < *param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_sec <= 61","time64.c",0x118,"check_tm");
  }
  if (param_1[1] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_min >= 0","time64.c",0x11a,"check_tm");
  }
  if (0x3b < param_1[1]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_min <= 59","time64.c",0x11b,"check_tm");
  }
  if (param_1[2] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_hour >= 0","time64.c",0x11d,"check_tm");
  }
  if (0x17 < param_1[2]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_hour <= 23","time64.c",0x11e,"check_tm");
  }
  if (param_1[3] < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mday >= 1","time64.c",0x120,"check_tm");
  }
  uVar1 = param_1[5];
  iVar2 = uVar1 + 0x76c;
  uVar3 = 1;
  if (iVar2 % 400 != 0) {
    if ((uVar1 & 3) == 0) {
      uVar3 = (uint)(0x28f5c28 < (iVar2 * -0x3d70a3d7 + 0x51eb850U >> 2 | uVar1 * 0x40000000));
    }
    else {
      uVar3 = 0;
    }
  }
  iVar4 = param_1[4];
  if ((int)(uint)(byte)(&DAT_00018e3c)[uVar3 * 0xc + iVar4] < param_1[3]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mday <= days_in_month[IS_LEAP(tm->tm_year)][tm->tm_mon]","time64.c",0x121,
                  "check_tm");
  }
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mon >= 0","time64.c",0x123,"check_tm");
  }
  if (0xb < iVar4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_mon <= 11","time64.c",0x124,"check_tm");
  }
  if (param_1[6] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_wday >= 0","time64.c",0x126,"check_tm");
  }
  if (6 < param_1[6]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_wday <= 6","time64.c",0x127,"check_tm");
  }
  if (param_1[7] < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_yday >= 0","time64.c",0x129,"check_tm");
  }
  iVar4 = 0x16e;
  if (iVar2 % 400 != 0) {
    if ((uVar1 & 3) == 0) {
      iVar4 = 0x16d;
      if (0x28f5c28 < (iVar2 * -0x3d70a3d7 + 0x51eb850U >> 2 | uVar1 * 0x40000000)) {
        iVar4 = 0x16e;
      }
    }
    else {
      iVar4 = 0x16d;
    }
  }
  if (iVar4 < param_1[7]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_yday <= length_of_year[IS_LEAP(tm->tm_year)]","time64.c",0x12a,"check_tm")
    ;
  }
  if (param_1[9] < -0x15180) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_gmtoff >= -24 * 60 * 60","time64.c",0x12d,"check_tm");
  }
  if (0x15180 < param_1[9]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tm->tm_gmtoff <= 24 * 60 * 60","time64.c",0x12e,"check_tm");
  }
  return 1;
}
