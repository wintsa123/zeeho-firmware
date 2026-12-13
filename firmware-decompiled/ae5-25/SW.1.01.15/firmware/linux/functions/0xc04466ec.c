// 功能：功能未能确认；可见对 __lock_timer、arm_copy_to_user 的调用。
// 名称：sys_timer_gettime
// 地址：0xc04466ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_timer_gettime(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [16];

  iVar1 = __lock_timer(param_1,auStack_1c);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  uVar2 = *(uint *)(iVar1 + 0x10);
  if ((int)uVar2 < 0) {
    ppuVar3 = &PTR_pc_clock_getres_1_c08169c8;
    if ((uVar2 & 7) != 3) {
      ppuVar3 = (undefined **)&DAT_c08166c0;
    }
    if (ppuVar3 == (undefined **)0x0) goto LAB_c0446770;
  }
  else {
    if ((0xf < (int)uVar2) || (*(int *)(uVar2 * 0x28 + -0x3f7bf9f4) == 0)) goto LAB_c0446770;
    ppuVar3 = (undefined **)(uVar2 * 0x28 + -0x3f7bf9f4);
  }
  if ((code *)ppuVar3[9] != (code *)0x0) {
    (*(code *)ppuVar3[9])(iVar1,auStack_18);
    uVar2 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,auStack_18,0x10), iVar1 == 0)) {
      return 0;
    }
    return 0xfffffff2;
  }
LAB_c0446770:
  if (DAT_c0834724 == '\0') {
    DAT_c0834724 = '\x01';
    warn_slowpath_null("kernel/time/posix-timers.c",0x324);
  }
  return 0xffffffea;
}
