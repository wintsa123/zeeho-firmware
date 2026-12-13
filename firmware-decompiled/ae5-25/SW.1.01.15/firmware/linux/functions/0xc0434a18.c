// 功能：功能未能确认；可见对 __memzero、__get_user_4 的调用。
// 名称：sys_sched_setattr
// 地址：0xc0434a18
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_sched_setattr(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  char extraout_r2;
  uint uVar2;
  uint uVar3;
  uint extraout_r2_00;
  uint uVar4;
  uint extraout_r3;
  undefined1 *puVar5;
  int extraout_r12;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_38;
  undefined1 auStack_18 [4];

  uVar2 = (uint)(param_3 != 0) | param_1 >> 0x1f;
  if (param_2 == 0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    return -0x16;
  }
  puVar5 = auStack_48;
  uVar4 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
  uVar3 = param_2 + 0x30;
  uVar2 = uVar3;
  if (param_2 < 0xffffffd0) {
    uVar2 = (uVar3 - uVar4) - 1;
  }
  if (param_2 < 0xffffffd0 && uVar3 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    __memzero(auStack_48,0x30,uVar2);
    iVar1 = __get_user_4(param_2,*(int *)(((uint)auStack_48 & 0xffffe000) + 8) + -1);
    if (iVar1 == 0) {
      if (0x1000 < extraout_r2_00) {
LAB_c0434b20:
        __put_user_4(param_2,*(int *)(((uint)auStack_48 & 0xffffe000) + 8) + -1,0x30);
        return -7;
      }
      if (extraout_r2_00 != 0) {
        if (extraout_r2_00 < 0x30) goto LAB_c0434b20;
        if ((extraout_r2_00 != 0x30) && (uVar2 = param_2 + 0x30, uVar2 < param_2 + extraout_r2_00))
        {
          do {
            iVar1 = __get_user_1(uVar2,*(int *)(((uint)auStack_48 & 0xffffe000) + 8) + -1);
            uVar2 = extraout_r12 + 1;
            if (iVar1 != 0) {
              return iVar1;
            }
            if (extraout_r2 != '\0') goto LAB_c0434b20;
          } while (uVar2 < extraout_r3);
        }
      }
      uVar2 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
      if (param_2 < 0xffffffd0 && param_2 + 0x30 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar1 = arm_copy_from_user(auStack_48,param_2,0x30);
        if (iVar1 == 0) {
          if (iStack_38 < -0x14) {
            iStack_38 = -0x14;
          }
          if (0x12 < iStack_38) {
            iStack_38 = 0x13;
          }
          if (iStack_44 < 0) {
            return -0x16;
          }
          if (param_1 == 0) {
            iVar1 = find_process_by_pid_part_0();
          }
          else {
            iVar1 = find_task_by_vpid(param_1);
          }
          if (iVar1 == 0) {
            iVar1 = -3;
          }
          else {
            iVar1 = __sched_setscheduler(iVar1,auStack_48,1);
          }
          return iVar1;
        }
        puVar5 = auStack_18 + -iVar1;
      }
      else {
        iVar1 = 0x30;
      }
      __memzero(puVar5,iVar1);
      iVar1 = -0xe;
    }
  }
  else {
    iVar1 = -0xe;
  }
  return iVar1;
}
