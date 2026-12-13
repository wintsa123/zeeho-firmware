// 功能：功能未能确认；可见对 _rtw_spinlock_free、_rtw_free_sema 的调用。
// 名称：rtw_mfree_recv_priv_lock
// 地址：0x49cba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_recv_priv_lock(int param_1)

{
  _rtw_spinlock_free();
  _rtw_free_sema(param_1);
  _rtw_spinlock_free(param_1 + 0x14);
  _rtw_spinlock_free(param_1 + 0x1c);
  _rtw_spinlock_free(param_1 + 0x128);
  return;
}
