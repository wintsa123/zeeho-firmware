// 功能：功能未能确认；可见对 nla_put_flag、nla_put 的调用。
// 名称：FUN_00047534
// 地址：0x47534
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00047534(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(int *)(param_2 + 0xbc) == 0) ||
     (iVar1 = nla_put_flag(param_1,0x93,param_3,*(int *)(param_2 + 0xbc),param_4), iVar1 == 0)) {
    if (*(int *)(param_2 + 0xc0) == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0xc4) == 0) {
      return 0;
    }
    FUN_000337d8(2,"  * htcaps",*(int *)(param_2 + 0xc0),0x1a);
    FUN_000337d8(2,"  * htcaps_mask",*(undefined4 *)(param_2 + 0xc4),0x1a);
    iVar1 = nla_put(param_1,0x1f,0x1a,*(undefined4 *)(param_2 + 0xc0));
    if (iVar1 == 0) {
      iVar1 = nla_put(param_1,0x94,0x1a,*(undefined4 *)(param_2 + 0xc4));
      return -(uint)(iVar1 != 0);
    }
  }
  return -1;
}
