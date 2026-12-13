// 功能：功能未能确认；可见对 cap_validate_magic、__get_user_4 的调用。
// 名称：sys_capget
// 地址：0xc042380c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_capget(int param_1,uint param_2)

{
  int iVar1;
  int extraout_r2;
  uint uVar2;
  uint extraout_r3;
  uint uVar3;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = cap_validate_magic(param_1,&uStack_44);
  if (param_2 == 0 || iVar1 != 0) {
    if (iVar1 == -0x16 && param_2 == 0) {
      iVar1 = 0;
    }
    return iVar1;
  }
  iVar1 = __get_user_4(param_1 + 4,*(int *)(((uint)auStack_48 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return -0xe;
  }
  if (extraout_r2 < 0) {
    return -0x16;
  }
  if ((extraout_r2 == 0) ||
     (iVar1 = __task_pid_nr_ns(*(undefined4 *)((extraout_r3 & (uint)auStack_48) + 0xc),0,0),
     extraout_r2 == iVar1)) {
    iVar1 = cap_capget(*(undefined4 *)(((uint)auStack_48 & 0xffffe000) + 0xc),&uStack_40,&uStack_38,
                       &uStack_30);
  }
  else {
    iVar1 = find_task_by_vpid(extraout_r2);
    if (iVar1 == 0) {
      return -3;
    }
    iVar1 = cap_capget(iVar1,&uStack_40,&uStack_38,&uStack_30);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  if (uStack_44 == 0) {
    uVar3 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
    iVar1 = (param_2 - uVar3) + -1;
    if (param_2 <= uVar3) {
      uVar3 = 0;
    }
    uVar2 = 0;
    if (uVar3 != 0) {
      return 0;
    }
  }
  else {
    uStack_28 = uStack_40;
    uStack_24 = uStack_30;
    uStack_20 = uStack_38;
    if (1 < uStack_44) {
      uStack_1c = uStack_3c;
      uStack_18 = uStack_2c;
      uStack_14 = uStack_34;
    }
    uVar2 = uStack_44 * 0xc;
    uVar3 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
    if (!CARRY4(param_2,uVar2) && param_2 + uVar2 <= uVar3) {
      uVar3 = 0;
    }
    iVar1 = 0;
    if (uVar3 != 0) goto LAB_c04238b8;
  }
  uVar2 = arm_copy_to_user(param_2,&uStack_28,uVar2,iVar1);
LAB_c04238b8:
  iVar1 = 0;
  if (uVar2 != 0) {
    iVar1 = -0xe;
  }
  return iVar1;
}
