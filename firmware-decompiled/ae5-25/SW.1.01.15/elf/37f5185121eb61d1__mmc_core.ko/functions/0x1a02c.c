// 功能：功能未能确认；可见对 mmc_get_card、mmc_send_status 的调用。
// 名称：mmc_dbg_card_status_get
// 地址：0x1a02c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_dbg_card_status_get(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;

  mmc_get_card();
  iVar1 = mmc_send_status(param_1,&local_14);
  if (iVar1 == 0) {
    *param_2 = local_14;
    param_2[1] = 0;
  }
  mmc_put_card(param_1);
  return iVar1;
}
