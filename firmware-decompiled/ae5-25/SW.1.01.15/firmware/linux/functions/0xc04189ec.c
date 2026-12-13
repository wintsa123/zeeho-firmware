// 功能：功能未能确认；可见对 __get_user_4、printk 的调用。
// 名称：sp_ipc_read
// 地址：0xc04189ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_ipc_read(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r2;
  uint extraout_r3;
  int iVar3;
  undefined1 auStack_60 [80];

  if (param_3 != 0x50) {
    return -4;
  }
  iVar1 = __get_user_4(param_2,*(int *)(((uint)auStack_60 & 0xffffe000) + 8) + -1);
  if (iVar1 == 0) {
    if (0xf < (int)extraout_r2) {
      printk(&DAT_c074b5ac,"rpc_read");
      ipc_track_err_constprop_0(0xffffffff,0xffffffff);
      return -1;
    }
    if ((int)extraout_r2 < 8) {
      iVar1 = *(int *)((extraout_r3 & (uint)auStack_60) + 0xc);
      iVar3 = _DAT_c08362f8 + extraout_r2 * 4;
      if (*(int *)(iVar3 + 0x578) != *(int *)(iVar1 + 0x1ec)) goto LAB_c0418abc;
      if ((extraout_r2 < 8) &&
         (((uint)*(ushort *)(_DAT_c08362f8 + 2) & 1 << (extraout_r2 & 0xff)) != 0)) {
        printk(&DAT_c074b5e4);
        ipc_track_err_constprop_0(0xfffffff4,0xffffffff);
        return -0xc;
      }
      uVar2 = *(undefined4 *)(iVar3 + 0x558);
    }
    else {
      iVar1 = *(int *)((extraout_r3 & (uint)auStack_60) + 0xc);
      if (*(int *)(iVar1 + 0x1ec) != *(int *)(_DAT_c08362f8 + (extraout_r2 + 0x16a) * 4)) {
LAB_c0418abc:
        printk(&DAT_c074b5c4,iVar1 + 0x30c,extraout_r2);
        msleep(0x32);
        return 0x50;
      }
      uVar2 = *(undefined4 *)(_DAT_c08362f8 + (extraout_r2 + 0x162) * 4);
    }
    iVar1 = rpc_fifo_get(uVar2,auStack_60);
    if (iVar1 == 0) {
      ipc_trace_event(10,auStack_60);
      iVar1 = rpc_to_user(param_2,auStack_60);
      if (iVar1 == 0) {
        return 0x50;
      }
    }
  }
  ipc_track_err_constprop_0(iVar1,0xffffffff);
  if (iVar1 < 1) {
    return iVar1;
  }
  return iVar1 + -0x400;
}
