// 功能：功能未能确认；可见对 arm_copy_from_user、__memzero 的调用。
// 名称：sys_clock_settime
// 地址：0xc0446aec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_clock_settime(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [4];

  puVar4 = auStack_18;
  if ((int)param_1 < 0) {
    ppuVar5 = &PTR_pc_clock_getres_1_c08169c8;
    if ((param_1 & 7) != 3) {
      ppuVar5 = (undefined **)&DAT_c08166c0;
    }
    if (ppuVar5 == (undefined **)0x0) {
      return 0xffffffea;
    }
  }
  else {
    if (0xf < (int)param_1) {
      return 0xffffffea;
    }
    if (*(int *)(param_1 * 0x28 + -0x3f7bf9f4) == 0) {
      return 0xffffffea;
    }
    ppuVar5 = (undefined **)(param_1 * 0x28 + -0x3f7bf9f4);
  }
  if (ppuVar5[1] == (undefined *)0x0) {
    return 0xffffffea;
  }
  uVar3 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_18,param_2,8);
    puVar4 = auStack_10 + -iVar1;
    if (iVar1 == 0) {
      uVar2 = (*(code *)ppuVar5[1])(param_1,auStack_18);
      return uVar2;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
