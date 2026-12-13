// 功能：功能未能确认；可见对 rtw_hal_update_ra_mask 的调用。
// 名称：ap_sta_info_defer_update
// 地址：0x5275c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ap_sta_info_defer_update(undefined4 param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 1) != 0) {
    rtw_hal_update_ra_mask(param_2);
  }
  return;
}
