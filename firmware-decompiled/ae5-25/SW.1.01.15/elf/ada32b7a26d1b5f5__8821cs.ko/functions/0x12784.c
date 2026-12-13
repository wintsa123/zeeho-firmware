// 功能：功能未能确认；可见对 set_sta_rate 的调用。
// 名称：rtw_dm_ra_mask_hdl
// 地址：0x12784
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dm_ra_mask_hdl(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  set_sta_rate();
  return;
}
