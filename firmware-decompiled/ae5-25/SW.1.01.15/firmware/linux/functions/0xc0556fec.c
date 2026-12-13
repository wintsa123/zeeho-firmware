// 功能：读取 termio。
// 名称：get_termio
// 地址：0xc0556fec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_termio(undefined4 param_1,int param_2)

{
  int iVar1;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint uVar2;
  undefined1 auStack_38 [4];
  undefined2 auStack_34 [2];
  undefined2 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_24;
  undefined1 auStack_23 [27];

  copy_termios(param_1,auStack_34);
  iVar1 = __put_user_2(param_2,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1,auStack_34[0]);
  if ((((-1 < iVar1) &&
       (iVar1 = __put_user_2(param_2 + 2,*(int *)(((uint)auStack_38 & extraout_r3) + 8) + -1,
                             uStack_30), -1 < iVar1)) &&
      (iVar1 = __put_user_2(param_2 + 4,*(int *)(((uint)auStack_38 & extraout_r3_00) + 8) + -1,
                            uStack_2c), -1 < iVar1)) &&
     ((iVar1 = __put_user_2(param_2 + 6,*(int *)(((uint)auStack_38 & extraout_r3_01) + 8) + -1,
                            uStack_28), -1 < iVar1 &&
      (iVar1 = __put_user_1(param_2 + 8,*(int *)(((uint)auStack_38 & extraout_r3_02) + 8) + -1,
                            uStack_24), -1 < iVar1)))) {
    uVar2 = *(uint *)((extraout_r3_03 & (uint)auStack_38) + 8);
    if (param_2 + 9U < 0xfffffff8 && param_2 + 0x11U <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2 + 9U,auStack_23,8), iVar1 == 0)) {
      return 0;
    }
  }
  return 0xfffffff2;
}
