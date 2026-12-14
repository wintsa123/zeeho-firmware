// 功能：系统调用 280，按指定对象和选项等待子任务状态变化，将信号信息写回用户区。
// 名称：sys_waitid
// 地址：0xc0420ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_waitid(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  undefined4 uVar3;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  if (((param_4 & 0x1efffff0) != 0) || ((param_4 & 0xe) == 0)) {
    return -0x16;
  }
  if (param_1 == 1) {
    uVar3 = 0;
    if (param_2 < 1) {
      return -0x16;
    }
  }
  else {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return -0x16;
      }
      uVar3 = 3;
      uVar2 = 0;
      goto LAB_c0420ed0;
    }
    if (param_2 < 1) {
      return -0x16;
    }
    uVar3 = 1;
  }
  uVar2 = find_get_pid(param_2);
LAB_c0420ed0:
  uStack_38 = 0;
  uStack_34 = param_5;
  uStack_48 = uVar3;
  uStack_44 = param_4;
  uStack_40 = uVar2;
  iStack_3c = param_3;
  iVar1 = do_wait(&uStack_48);
  if (iVar1 < 1) {
    if ((((param_3 != 0) && (iVar1 == 0)) &&
        (iVar1 = __put_user_4(param_3,*(int *)(((uint)&uStack_48 & 0xffffe000) + 8) + -1,0),
        iVar1 == 0)) &&
       (((iVar1 = __put_user_4(param_3 + 4,*(int *)(((uint)&uStack_48 & extraout_r3) + 8) + -1),
         iVar1 == 0 &&
         (iVar1 = __put_user_4(param_3 + 8,*(int *)(((uint)&uStack_48 & extraout_r3_00) + 8) + -1),
         iVar1 == 0)) &&
        ((iVar1 = __put_user_4(param_3 + 0xc,*(int *)(((uint)&uStack_48 & extraout_r3_01) + 8) + -1)
         , iVar1 == 0 &&
         (iVar1 = __put_user_4(param_3 + 0x10,*(int *)(((uint)&uStack_48 & extraout_r3_02) + 8) + -1
                              ), iVar1 == 0)))))) {
      iVar1 = __put_user_4(param_3 + 0x14,*(int *)((extraout_r3_03 & (uint)&uStack_48) + 8) + -1);
    }
  }
  else {
    iVar1 = 0;
  }
  put_pid(uVar2);
  return iVar1;
}
