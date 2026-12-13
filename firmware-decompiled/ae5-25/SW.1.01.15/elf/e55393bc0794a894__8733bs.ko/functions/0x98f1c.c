// 功能：将调用转交给 rtw_mi_update_csa，不传入参数。
// 名称：rtw_hal_bcn_early_rpt_c2h_handler
// 地址：0x98f1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_bcn_early_rpt_c2h_handler(void)

{
  rtw_mi_update_csa();
  return;
}
