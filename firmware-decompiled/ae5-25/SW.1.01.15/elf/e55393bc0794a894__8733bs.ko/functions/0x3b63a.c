// 功能：功能未能确认；可见对 rtw_hal_phydm_cal_trigger 的调用。
// 名称：rtw_iqk_hdl
// 地址：0x3b63a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_iqk_hdl(void)

{
  rtw_hal_phydm_cal_trigger();
  return 0;
}
