// 功能：处理 KDGKBENT/KDSKBENT：从用户态拷贝按键请求，遍历 input handler 通过 input_get_keycode/input_set_keycode 查询或改写扫描码映射，再回写用户数据。
// 名称：vt_do_kbkeycode_ioctl
// 地址：0xc055dc78
// 组件：Linux
// 反编译器：Ghidra 12.2

int vt_do_kbkeycode_ioctl(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_14;

  uVar3 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(&uStack_44,param_2,8);
    puVar2 = (undefined4 *)((int)&uStack_3c - iVar1);
    if (iVar1 == 0) {
      if (param_1 == 0x4b4c) {
        mmioset(&uStack_3c,0,0x28);
        uStack_34 = uStack_44;
        iStack_14 = -0x13;
        uStack_3c._1_1_ = 4;
        input_handler_for_each_handle(&DAT_c081dbe4,&uStack_3c,0xc055cb69);
        if (iStack_14 != 0) {
          iStack_38 = iStack_14;
        }
        if (iStack_38 < 0) {
          return iStack_38;
        }
        iVar1 = __put_user_4(param_2 + 4,*(int *)(((uint)auStack_48 & 0xffffe000) + 8) + -1,
                             iStack_38);
        return iVar1;
      }
      if (param_1 != 0x4b4d) {
        return 0;
      }
      if (param_3 == 0) {
        return -1;
      }
      mmioset(&uStack_3c,0,0x28);
      iStack_38 = uStack_40;
      uStack_34 = uStack_44;
      iStack_14 = -0x13;
      uStack_3c._1_1_ = 4;
      input_handler_for_each_handle(&DAT_c081dbe4,&uStack_3c,0xc055cb81);
      return iStack_14;
    }
  }
  else {
    puVar2 = &uStack_44;
    iVar1 = 8;
  }
  __memzero(puVar2,iVar1);
  return -0xe;
}
