// 功能：功能未能确认；可见对 arm_copy_from_user、__memzero 的调用。
// 名称：sys_clock_nanosleep
// 地址：0xc0446d94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_clock_nanosleep(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined **ppuVar7;
  int iStack_20;
  undefined4 uStack_1c;

  piVar5 = &iStack_20;
  if ((int)param_1 < 0) {
    ppuVar7 = &PTR_pc_clock_getres_1_c08169c8;
    if ((param_1 & 7) != 3) {
      ppuVar7 = (undefined **)&DAT_c08166c0;
    }
    if (ppuVar7 == (undefined **)0x0) {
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
    ppuVar7 = (undefined **)(param_1 * 0x28 + -0x3f7bf9f4);
  }
  if (ppuVar7[5] == (undefined *)0x0) {
    return 0xffffffa1;
  }
  uVar6 = *(uint *)(((uint)&iStack_20 & 0xffffe000) + 8);
  uVar3 = param_3 + 8;
  uVar4 = uVar3;
  if (param_3 < 0xfffffff8) {
    uVar4 = (uVar3 - uVar6) - 1;
  }
  if (param_3 < 0xfffffff8 && uVar3 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    iVar1 = arm_copy_from_user(&iStack_20,param_3,8,uVar4);
    piVar5 = (int *)((int)register0x00000054 + (-0x18 - iVar1));
    if (iVar1 == 0) {
      if ((iStack_20 < 0) || (999999999 < uStack_1c)) {
        return 0xffffffea;
      }
      uVar2 = (*(code *)ppuVar7[5])(param_1,param_2,&iStack_20,param_4);
      return uVar2;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(piVar5,iVar1);
  return 0xfffffff2;
}
