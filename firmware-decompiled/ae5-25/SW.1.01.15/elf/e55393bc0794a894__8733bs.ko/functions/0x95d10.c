// 功能：功能未能确认；可见对 rtw_mi_tx_beacon_hdl 的调用。
// 名称：rtw_hal_set_fw_rsvd_page
// 地址：0x95d10
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_fw_rsvd_page(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_000955f8(param_1,0,0,param_4,param_4);
  }
  else {
    rtw_mi_tx_beacon_hdl();
  }
  return;
}
