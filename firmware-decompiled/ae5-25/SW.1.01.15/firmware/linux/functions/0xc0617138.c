// 功能：复制 msghdr_from_user。
// 名称：copy_msghdr_from_user
// 地址：0xc0617138
// 组件：Linux
// 反编译器：Ghidra 12.2

int copy_msghdr_from_user(undefined4 *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  uint uVar3;
  uint uVar4;
  int extraout_r3;
  uint uVar5;
  int extraout_r12;
  undefined4 uStack_28;
  undefined4 *puStack_24;

  uVar5 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
  uVar3 = param_2 + 0x1c;
  uVar4 = uVar3;
  if (param_2 < 0xffffffe4) {
    uVar4 = (uVar3 - uVar5) - 1;
  }
  uVar2 = uVar5;
  if (param_2 < 0xffffffe4 && uVar3 <= uVar5) {
    uVar2 = 0;
  }
  if ((uVar2 != 0) || (iVar1 = __get_user_4(param_2,uVar5 - 1,0,uVar4), iVar1 != 0)) {
    return -0xe;
  }
  iVar1 = __get_user_4(param_2 + 4,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,
                       (uint)&uStack_28 & 0xffffe000,extraout_r2);
  param_1[1] = extraout_r2_00;
  if (iVar1 != 0) {
    return -0xe;
  }
  iVar1 = __get_user_4(param_2 + 8,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return -0xe;
  }
  iVar1 = __get_user_4(param_2 + 0xc,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return -0xe;
  }
  iVar1 = __get_user_4(param_2 + 0x10,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
  param_1[8] = extraout_r2_03;
  if (iVar1 != 0) {
    return -0xe;
  }
  iVar1 = __get_user_4(param_2 + 0x14,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
  param_1[9] = extraout_r2_04;
  if (iVar1 != 0) {
    return -0xe;
  }
  iVar1 = __get_user_4(param_2 + 0x18,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
  param_1[10] = extraout_r2_05;
  if (iVar1 != 0) {
    return -0xe;
  }
  if (extraout_r3 == 0) {
    param_1[1] = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
  }
  else {
    if (extraout_r12 < 0) {
      return -0x16;
    }
    if (0x80 < extraout_r12) {
      param_1[1] = 0x80;
    }
    if (param_3 == (int *)0x0) {
      if (param_1[1] != 0) {
        iVar1 = move_addr_to_kernel(extraout_r3,param_1[1],*param_1);
        if (iVar1 < 0) {
          return iVar1;
        }
        goto LAB_c061720a;
      }
    }
    else {
      *param_3 = extraout_r3;
      if (param_1[1] != 0) goto LAB_c061720a;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_c061720a:
  if (extraout_r2_02 < 0x401) {
    puStack_24 = param_1 + 2;
    param_1[0xb] = 0;
    uStack_28 = param_4;
    iVar1 = import_iovec(param_3 == (int *)0x0,extraout_r2_01,extraout_r2_02,8);
    return iVar1;
  }
  return -0x5a;
}
