// 功能：功能未能确认；可见对 __memzero、arm_copy_from_user 的调用。
// 名称：sys_ppoll
// 地址：0xc049f8ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_ppoll(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  uint uVar6;
  uint *puVar7;
  byte in_Q;
  undefined8 uVar8;
  ulong auStack_50 [2];
  uint auStack_48 [2];
  ulong auStack_40 [8];

  if (param_3 == 0) {
    puVar4 = (ulong *)0x0;
  }
  else {
    puVar5 = *(ulong **)(((uint)auStack_50 & 0xffffe000) + 8);
    puVar3 = (ulong *)(param_3 + 8);
    puVar4 = puVar3;
    if (param_3 < 0xfffffff8) {
      puVar4 = (ulong *)((int)puVar3 + (-1 - (int)puVar5));
    }
    if (param_3 < 0xfffffff8 && puVar3 <= puVar5) {
      puVar5 = (ulong *)0x0;
    }
    if (puVar5 != (ulong *)0x0) {
      puVar3 = auStack_40 + 2;
      iVar1 = 8;
LAB_c049f9f2:
      __memzero(puVar3,iVar1,puVar4);
      return 0xfffffff2;
    }
    uVar8 = arm_copy_from_user(auStack_40 + 2,param_3,8);
    iVar1 = (int)uVar8;
    puVar4 = auStack_40 + 2;
    puVar3 = (ulong *)((8 - iVar1) + (int)puVar4);
    if (iVar1 != 0) goto LAB_c049f9f2;
    auStack_50[0] = auStack_40[3];
    iVar1 = poll_select_set_timeout
                      (auStack_40 + 4,(int)((ulonglong)uVar8 >> 0x20),auStack_40[2],
                       (int)auStack_40[2] >> 0x1f);
    if (iVar1 != 0) {
      return 0xffffffea;
    }
    puVar4 = auStack_40 + 4;
  }
  if (param_4 == 0) {
    iVar1 = do_sys_poll(param_1,param_2,puVar4);
    if (iVar1 == -4) {
LAB_c049f9d6:
      iVar1 = -0x202;
    }
LAB_c049f978:
    uVar2 = poll_select_copy_remaining(auStack_40 + 4,param_3,0,iVar1);
  }
  else {
    if (param_5 != 8) {
      return 0xffffffea;
    }
    uVar6 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
    if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      iVar1 = arm_copy_from_user(auStack_48,param_4,8);
      puVar7 = (uint *)((int)auStack_40 - iVar1);
      if (iVar1 == 0) {
        auStack_48[0] = auStack_48[0] & 0xfffbfeff;
        sigprocmask(2,(sigset_t *)auStack_48,(sigset_t *)auStack_40);
        iVar1 = do_sys_poll(param_1,param_2,puVar4);
        if (iVar1 == -4) {
          puVar7 = (uint *)((uint)auStack_50 & 0xffffe000);
          uVar6 = puVar7[3];
          *(ulong *)(uVar6 + 0x350) = auStack_40[0];
          *(ulong *)(uVar6 + 0x354) = auStack_40[1];
          disableIRQinterrupts();
          *puVar7 = *puVar7 | 0x100000;
          if ((int)(*puVar7 << 0x1f) < 0) goto LAB_c049f9d6;
          warn_slowpath_null("include/linux/sched.h",0xae9,(uint)(in_Q | 0xc) << 0x1b);
          iVar1 = -0x202;
        }
        else {
          sigprocmask(2,(sigset_t *)auStack_40,(sigset_t *)0x0);
        }
        goto LAB_c049f978;
      }
    }
    else {
      puVar7 = auStack_48;
      iVar1 = 8;
    }
    __memzero(puVar7,iVar1);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
