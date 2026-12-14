// 功能：clock_nanosleep 被信号打断后的重启处理：恢复剩余时间并重新进入睡眠，异常时告警
// 名称：clock_nanosleep_restart
// 地址：0xc0446e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clock_nanosleep_restart(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined **ppuVar3;

  uVar2 = *(uint *)(param_1 + 8);
  if ((int)uVar2 < 0) {
    ppuVar3 = &PTR_pc_clock_getres_1_c08169c8;
    if ((uVar2 & 7) != 3) {
      ppuVar3 = (undefined **)&DAT_c08166c0;
    }
    if (ppuVar3 == (undefined **)0x0) goto LAB_c0446ea6;
  }
  else {
    if (0xf < (int)uVar2) goto LAB_c0446ea6;
    if (*(int *)(uVar2 * 0x28 + -0x3f7bf9f4) == 0) goto LAB_c0446ea6;
    ppuVar3 = (undefined **)(uVar2 * 0x28 + -0x3f7bf9f4);
  }
  if ((code *)ppuVar3[6] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0446e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)ppuVar3[6])();
    return uVar1;
  }
LAB_c0446ea6:
  if (DAT_c0834727 == '\0') {
    DAT_c0834727 = 1;
    warn_slowpath_null("kernel/time/posix-timers.c",0x474);
    return 0xffffffea;
  }
  return 0xffffffea;
}
