// 功能：功能未能确认；可见对 arm_copy_to_user 的调用。
// 名称：sys_clock_getres
// 地址：0xc0446cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_clock_getres(uint param_1,uint param_2)

{
  int iVar1;
  undefined **ppuVar2;
  uint uVar3;
  undefined1 auStack_10 [8];

  if ((int)param_1 < 0) {
    ppuVar2 = &PTR_pc_clock_getres_1_c08169c8;
    if ((param_1 & 7) != 3) {
      ppuVar2 = (undefined **)&DAT_c08166c0;
    }
    if (ppuVar2 == (undefined **)0x0) {
      return -0x16;
    }
  }
  else {
    if ((0xf < (int)param_1) || (*(int *)(param_1 * 0x28 + -0x3f7bf9f4) == 0)) {
      return -0x16;
    }
    ppuVar2 = (undefined **)(param_1 * 0x28 + -0x3f7bf9f4);
  }
  iVar1 = (*(code *)*ppuVar2)(param_1,auStack_10);
  if (iVar1 == 0 && param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_10 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 == 0) && (iVar1 = arm_copy_to_user(param_2,auStack_10,8), iVar1 == 0)) {
      return 0;
    }
    iVar1 = -0xe;
  }
  return iVar1;
}
