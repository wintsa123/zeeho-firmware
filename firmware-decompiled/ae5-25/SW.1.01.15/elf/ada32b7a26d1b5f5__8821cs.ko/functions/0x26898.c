// 功能：实现 rtw_mfree_mlme_priv_lock：执行同步、等待或加解锁操作；调用 _rtw_spinlock_free，读写参数对象字段。
// 名称：rtw_mfree_mlme_priv_lock
// 地址：0x26898
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_mlme_priv_lock(int param_1)

{
  _rtw_spinlock_free();
  _rtw_spinlock_free(param_1 + 0x29);
  _rtw_spinlock_free(param_1 + 0x48);
  _rtw_spinlock_free(param_1 + 0x50);
  return;
}
