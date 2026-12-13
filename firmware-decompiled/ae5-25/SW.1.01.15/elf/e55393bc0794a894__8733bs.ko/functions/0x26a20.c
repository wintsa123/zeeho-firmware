// 功能：功能未能确认；可见对 _rtw_spinlock_free 的调用。
// 名称：rtw_mfree_mlme_priv_lock
// 地址：0x26a20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_mlme_priv_lock(int param_1)

{
  _rtw_spinlock_free();
  _rtw_spinlock_free(param_1 + 0x29);
  _rtw_spinlock_free(param_1 + 0x48);
  _rtw_spinlock_free(param_1 + 0x50);
  return;
}
