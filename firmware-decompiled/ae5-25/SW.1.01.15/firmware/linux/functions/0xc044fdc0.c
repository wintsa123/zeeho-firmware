// 功能：读取 futex_value_locked。
// 名称：get_futex_value_locked
// 地址：0xc044fdc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
get_futex_value_locked(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 uStack_10;

  iVar2 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  uStack_10 = param_4;
  iVar2 = __get_user_4(param_2,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1);
  *param_1 = extraout_r2;
  *(int *)(*(int *)(extraout_r3 + 0xc) + 0x468) = *(int *)(*(int *)(extraout_r3 + 0xc) + 0x468) + -1
  ;
  if (*(int *)(*(int *)(extraout_r3 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff2;
    }
    return uVar1;
  }
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
