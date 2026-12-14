// 功能：系统调用 67，在旧版用户信号结构与内核动作结构间转换并调用 do_sigaction。
// 名称：sys_sigaction
// 地址：0xc0427a34
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_sigaction(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  puVar3 = (undefined1 *)0x0;
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    uVar4 = uVar2;
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar2) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      return -0xe;
    }
    iVar1 = __get_user_4(param_2,uVar2 - 1);
    if (iVar1 != 0) {
      return -0xe;
    }
    iVar1 = __get_user_4(extraout_r3 + 0xc,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return -0xe;
    }
    iVar1 = __get_user_4(extraout_r3_00 + 8,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return -0xe;
    }
    iVar1 = __get_user_4(extraout_r3_01 + 4,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return -0xe;
    }
    uStack_28 = 0;
    puVar3 = auStack_38;
  }
  if (param_3 == 0) {
    iVar1 = do_sigaction(param_1,puVar3,0);
    return iVar1;
  }
  iVar1 = do_sigaction(param_1,puVar3,&uStack_24);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
  uVar4 = uVar2;
  if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar2) {
    uVar4 = 0;
  }
  if ((((uVar4 == 0) && (iVar1 = __put_user_4(param_3,uVar2 - 1,uStack_24), iVar1 == 0)) &&
      (iVar1 = __put_user_4(param_3 + 0xc,*(int *)(((uint)auStack_38 & extraout_r3_02) + 8) + -1,
                            uStack_1c), iVar1 == 0)) &&
     ((iVar1 = __put_user_4(param_3 + 8,*(int *)(((uint)auStack_38 & extraout_r3_03) + 8) + -1,
                            uStack_20), iVar1 == 0 &&
      (iVar1 = __put_user_4(param_3 + 4,*(int *)((extraout_r3_04 & (uint)auStack_38) + 8) + -1,
                            uStack_18), iVar1 == 0)))) {
    return 0;
  }
  return -0xe;
}
