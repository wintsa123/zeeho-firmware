// 功能：将调用转交给 rtw_mi_update_csa，不传入参数。
// 名称：rtw_hal_bcn_early_rpt_c2h_handler
// 地址：0x9aff6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_bcn_early_rpt_c2h_handler(void)

{
  rtw_mi_update_csa();
  return;
}
