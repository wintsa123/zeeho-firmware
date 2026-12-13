// 功能：功能未能确认；可见对 arm_copy_from_user、arm_copy_to_user 的调用。
// 名称：sys_clock_adjtime
// 地址：0xc0446c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_clock_adjtime(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  undefined1 auStack_98 [128];
  undefined1 auStack_18 [4];

  puVar4 = auStack_98;
  if ((int)param_1 < 0) {
    ppuVar5 = &PTR_pc_clock_getres_1_c08169c8;
    if ((param_1 & 7) != 3) {
      ppuVar5 = (undefined **)&DAT_c08166c0;
    }
    if (ppuVar5 == (undefined **)0x0) {
      return -0x16;
    }
  }
  else {
    if ((0xf < (int)param_1) || (*(int *)(param_1 * 0x28 + -0x3f7bf9f4) == 0)) {
      return -0x16;
    }
    ppuVar5 = (undefined **)(param_1 * 0x28 + -0x3f7bf9f4);
  }
  if (ppuVar5[3] == (undefined *)0x0) {
    return -0x5f;
  }
  uVar3 = *(uint *)(((uint)auStack_98 & 0xffffe000) + 8);
  if (param_2 < 0xffffff80 && param_2 + 0x80 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_98,param_2,0x80);
    puVar4 = auStack_18 + -iVar1;
    if (iVar1 == 0) {
      iVar1 = (*(code *)ppuVar5[3])(param_1,auStack_98);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = *(uint *)(((uint)auStack_98 & 0xffffe000) + 8);
      if (param_2 < 0xffffff80 && param_2 + 0x80 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        return -0xe;
      }
      iVar2 = arm_copy_to_user(param_2,auStack_98,0x80);
      if (iVar2 == 0) {
        return iVar1;
      }
      return -0xe;
    }
  }
  else {
    iVar1 = 0x80;
  }
  __memzero(puVar4,iVar1);
  return -0xe;
}
