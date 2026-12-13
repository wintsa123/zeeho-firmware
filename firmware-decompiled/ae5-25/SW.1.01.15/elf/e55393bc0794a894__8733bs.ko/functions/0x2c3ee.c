// 功能：功能未能确认；可见对 _rtw_mutex_free、rtw_regd_exc_list_free 的调用。
// 名称：rtw_rfctl_deinit
// 地址：0x2c3ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_deinit(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_mutex_free(iVar1 + 0xa50);
  rtw_regd_exc_list_free(iVar1 + 0x668);
  rtw_txpwr_lmt_list_free(iVar1 + 0x668);
  _rtw_mutex_free(iVar1 + 0xa8c);
  op_class_pref_deinit(param_1);
  return;
}
