// 功能：功能未能确认；块设备的获取路径（blk_mq_get_tag），调用 warn_slowpath_null、bt_get_constprop_0。
// 名称：blk_mq_get_tag
// 地址：0xc0522c78
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_get_tag(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) << 0x1e < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x54);
    if (*(int *)(iVar1 + 4) == 0) {
      if (DAT_c08347ba == '\0') {
        DAT_c08347ba = '\x01';
        warn_slowpath_null("block/blk-mq-tag.c",0xb0);
      }
    }
    else {
      iVar1 = bt_get_constprop_0(param_1,iVar1 + 0x30,0);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
  }
  else {
    iVar1 = bt_get_constprop_0(param_1,*(int *)(*(int *)(param_1 + 0xc) + 0x54) + 0xc);
    if (-1 < iVar1) {
      return iVar1 + *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x54) + 4);
    }
  }
  return -1;
}
