// 功能：实现 rtw_rfctl_deinit：清理、释放相关资源或注销对象；调用 _rtw_mutex_free、rtw_regd_exc_list_free、rtw_txpwr_lmt_list_free、op_class_pref_deinit，读写参数对象字段。
// 名称：rtw_rfctl_deinit
// 地址：0x2c10a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_deinit(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_mutex_free(iVar1 + 0xa58);
  rtw_regd_exc_list_free(iVar1 + 0x670);
  rtw_txpwr_lmt_list_free(iVar1 + 0x670);
  _rtw_mutex_free(iVar1 + 0xa94);
  op_class_pref_deinit(param_1);
  return;
}
