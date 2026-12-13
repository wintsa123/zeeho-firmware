// 功能：功能未能确认；可见对 rtw_hal_rcr_add、rtw_hal_rcr_clear 的调用。
// 名称：rtl8733b_rx_fcs_append_switch
// 地址：0xad160
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_rx_fcs_append_switch
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    rtw_hal_rcr_add(param_1,0x80000000,param_3,param_4,param_4);
  }
  else {
    rtw_hal_rcr_clear(param_1,0x80000000);
  }
  return;
}
