// 功能：功能未能确认；可见对 rtw_sta_ra_registed 的调用。
// 名称：rtw_hal_update_ra_mask
// 地址：0x930a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_ra_mask(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  rtw_sta_ra_registed(*(undefined4 *)(param_1 + 0x10),param_1,param_3,param_4,param_4);
  return;
}
