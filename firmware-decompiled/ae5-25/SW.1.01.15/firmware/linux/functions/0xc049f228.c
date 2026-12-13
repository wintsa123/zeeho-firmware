// 功能：功能未能确认；可见对 __memzero、arm_copy_from_user 的调用。
// 名称：sys_pselect6
// 地址：0xc049f228
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_pselect6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                ulong *param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r2;
  int extraout_r2_00;
  ulong *puVar6;
  uint extraout_r3;
  ulong *puVar7;
  ulong *puVar8;
  uint *puVar9;
  byte in_Q;
  undefined8 uVar10;
  ulong *apuStack_60 [3];
  ulong *puStack_54;
  uint auStack_50 [2];
  ulong auStack_48 [3];
  ulong *puStack_3c;
  ulong auStack_38 [5];

  if (param_6 == 0) {
    iVar1 = 0;
    uVar5 = 0;
    if (param_5 == (ulong *)0x0) {
      puStack_54 = param_5;
      goto LAB_c049f37a;
    }
LAB_c049f28c:
    puVar7 = *(ulong **)(((uint)apuStack_60 & 0xffffe000) + 8);
    puVar8 = param_5 + 2;
    puVar6 = puVar8;
    if (param_5 < (ulong *)0xfffffff8) {
      puVar6 = (ulong *)((int)puVar8 + (-1 - (int)puVar7));
    }
    if (param_5 < (ulong *)0xfffffff8 && puVar8 <= puVar7) {
      puVar7 = (ulong *)0x0;
    }
    if (puVar7 != (ulong *)0x0) {
      puVar8 = auStack_48 + 2;
      iVar2 = 8;
LAB_c049f3f8:
      __memzero(puVar8,iVar2,puVar6);
      return -0xe;
    }
    uVar10 = arm_copy_from_user(auStack_48 + 2,param_5,8);
    iVar2 = (int)uVar10;
    puVar6 = auStack_48 + 2;
    puVar8 = (ulong *)((8 - iVar2) + (int)puVar6);
    if (iVar2 != 0) goto LAB_c049f3f8;
    apuStack_60[0] = puStack_3c;
    iVar2 = poll_select_set_timeout
                      (auStack_38,(int)((ulonglong)uVar10 >> 0x20),auStack_48[2],
                       (int)auStack_48[2] >> 0x1f);
    if (iVar2 != 0) {
      return -0x16;
    }
    puStack_54 = auStack_38;
  }
  else {
    uVar4 = *(uint *)(((uint)apuStack_60 & 0xffffe000) + 8);
    uVar5 = uVar4;
    if (param_6 < 0xfffffff8 && param_6 + 8 <= uVar4) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      return -0xe;
    }
    iVar1 = __get_user_4(param_6,uVar4 - 1);
    if (iVar1 != 0) {
      return -0xe;
    }
    iVar1 = __get_user_4(param_6 + 4,*(int *)((extraout_r3 & (uint)apuStack_60) + 8) + -1);
    if (iVar1 != 0) {
      return -0xe;
    }
    iVar1 = extraout_r2_00;
    uVar5 = extraout_r2;
    if (param_5 != (ulong *)0x0) goto LAB_c049f28c;
    puStack_54 = param_5;
  }
  if (uVar5 != 0) {
    if (iVar1 != 8) {
      return -0x16;
    }
    uVar4 = *(uint *)(((uint)apuStack_60 & 0xffffe000) + 8);
    if (uVar5 < 0xfffffff8 && uVar5 + 8 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar1 = arm_copy_from_user(auStack_50,uVar5,8);
      puVar9 = (uint *)((int)auStack_48 - iVar1);
      if (iVar1 == 0) {
        auStack_50[0] = auStack_50[0] & 0xfffbfeff;
        sigprocmask(2,(sigset_t *)auStack_50,(sigset_t *)auStack_48);
        apuStack_60[0] = puStack_54;
        uVar3 = core_sys_select(param_1,param_2,param_3,param_4);
        iVar1 = poll_select_copy_remaining(auStack_38,param_5,0,uVar3);
        if (iVar1 != -0x202) {
          sigprocmask(2,(sigset_t *)auStack_48,(sigset_t *)0x0);
          return iVar1;
        }
        puVar9 = (uint *)((uint)apuStack_60 & 0xffffe000);
        uVar5 = puVar9[3];
        *(ulong *)(uVar5 + 0x350) = auStack_48[0];
        *(ulong *)(uVar5 + 0x354) = auStack_48[1];
        disableIRQinterrupts();
        *puVar9 = *puVar9 | 0x100000;
        if ((int)(*puVar9 << 0x1f) < 0) {
          return -0x202;
        }
        warn_slowpath_null("include/linux/sched.h",0xae9,(uint)(in_Q | 0xc) << 0x1b);
        return -0x202;
      }
    }
    else {
      puVar9 = auStack_50;
      iVar1 = 8;
    }
    __memzero(puVar9,iVar1);
    return -0xe;
  }
LAB_c049f37a:
  apuStack_60[0] = puStack_54;
  uVar3 = core_sys_select(param_1,param_2,param_3,param_4);
  iVar1 = poll_select_copy_remaining(auStack_38,param_5,0,uVar3);
  return iVar1;
}
