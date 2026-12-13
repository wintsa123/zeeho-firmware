// 功能：功能未能确认；可见对 rtw_mi_dynamic_chk_wk_hdl、rtw_mp_mode_check 的调用。
// 名称：rtw_dynamic_chk_wk_hdl
// 地址：0x11eba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dynamic_chk_wk_hdl(int param_1)

{
  int iVar1;

  rtw_mi_dynamic_chk_wk_hdl();
  iVar1 = rtw_mp_mode_check(param_1);
  if (iVar1 == 0) {
    rtw_hal_sreset_xmit_status_check(param_1);
    rtw_hal_sreset_linked_status_check(param_1);
  }
  dm_DynamicUsbTxAgg(param_1,0);
  rtw_hal_dm_watchdog(param_1);
  rtw_btcoex_Handler(param_1);
  rtw_chset_chk_non_ocp_finish(*(int *)(param_1 + 0x14) + 0x668);
  rtw_ps_processor(param_1);
  rtw_hal_periodic_tsf_update_chk(param_1);
  return;
}
