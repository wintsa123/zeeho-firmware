// 功能：功能未能确认；可见对 arm_copy_from_user、__lock_timer 的调用。
// 名称：sys_timer_settime
// 地址：0xc04467e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int sys_timer_settime(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined **ppuVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined **ppuVar8;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int aiStack_40 [4];
  int aiStack_30 [4];

  piVar7 = (int *)0x0;
  if (param_4 != 0) {
    piVar7 = aiStack_30;
  }
  if (param_3 == 0) {
    return -0x16;
  }
  piVar6 = *(int **)(((uint)auStack_48 & 0xffffe000) + 8);
  piVar3 = (int *)(param_3 + 0x10);
  piVar4 = piVar3;
  if (param_3 < 0xfffffff0) {
    piVar4 = (int *)((int)piVar3 + (-1 - (int)piVar6));
  }
  if (param_3 < 0xfffffff0 && piVar3 <= piVar6) {
    piVar6 = (int *)0x0;
  }
  if (piVar6 == (int *)0x0) {
    iVar2 = arm_copy_from_user(aiStack_40,param_3,0x10);
    piVar4 = aiStack_40;
    piVar3 = (int *)((0x10 - iVar2) + (int)piVar4);
    if (iVar2 == 0) {
      if (aiStack_40[0] < 0) {
        return -0x16;
      }
      if (999999999 < (uint)aiStack_40[1]) {
        return -0x16;
      }
      if (aiStack_40[2] < 0) {
        return -0x16;
      }
      if (999999999 < (uint)aiStack_40[3]) {
        return -0x16;
      }
      while( true ) {
        iVar2 = __lock_timer(param_1,auStack_44);
        if (iVar2 == 0) {
          return -0x16;
        }
        uVar5 = *(uint *)(iVar2 + 0x10);
        if ((int)uVar5 < 0) {
          if ((uVar5 & 7) == 3) {
            ppuVar8 = &PTR_pc_clock_getres_1_c08169c8;
            ppuVar1 = ppuVar8;
          }
          else {
            ppuVar8 = (undefined **)&DAT_c08166c0;
            ppuVar1 = ppuVar8;
          }
        }
        else {
          ppuVar8 = (undefined **)(uVar5 * 0x28 + -0x3f7bf9f4);
          if (0xf < (int)uVar5) break;
          ppuVar1 = *(undefined ***)(uVar5 * 0x28 + -0x3f7bf9f4);
        }
        if (ppuVar1 == (undefined **)0x0) break;
        if ((code *)ppuVar8[7] == (code *)0x0) break;
        iVar2 = (*(code *)ppuVar8[7])(iVar2,param_2,aiStack_40,piVar7);
        piVar7 = (int *)0x0;
        if (iVar2 != 1) {
          if (param_4 == 0 || iVar2 != 0) {
            return iVar2;
          }
          uVar5 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
          if (param_4 < 0xfffffff0 && param_4 + 0x10 <= uVar5) {
            uVar5 = 0;
          }
          if (uVar5 != 0) {
            return -0xe;
          }
          iVar2 = arm_copy_to_user(param_4,aiStack_30,0x10);
          if (iVar2 == 0) {
            return 0;
          }
          return -0xe;
        }
      }
      if (DAT_c0834725 == '\0') {
        DAT_c0834725 = 1;
        warn_slowpath_null("kernel/time/posix-timers.c",0x398);
        return -0x16;
      }
      return -0x16;
    }
  }
  else {
    piVar3 = aiStack_40;
    iVar2 = 0x10;
  }
  __memzero(piVar3,iVar2,piVar4);
  return -0xe;
}
