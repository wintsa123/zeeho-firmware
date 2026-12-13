// 功能：功能未能确认；可见对 rtw_mfree_all_stainfo、_rtw_spinlock_free 的调用。
// 名称：rtw_mfree_sta_priv_lock
// 地址：0x4dcc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_sta_priv_lock(int param_1)

{
  rtw_mfree_all_stainfo();
  _rtw_spinlock_free(param_1 + 0x10);
  _rtw_spinlock_free(param_1 + 0x10);
  _rtw_spinlock_free(param_1 + 0x124);
  _rtw_spinlock_free(param_1 + 0x11c);
  _rtw_spinlock_free(param_1 + 0x140);
  _rtw_spinlock_free(param_1 + 0x140);
  return;
}
