// 功能：实现 rtw_mfree_stainfo：处理相关业务逻辑；调用 _rtw_spinlock_free、_rtw_free_sta_xmit_priv_lock，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mfree_stainfo
// 地址：0x4dc5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_stainfo(int param_1)

{
  if (param_1 != 0) {
    _rtw_spinlock_free();
  }
  _rtw_free_sta_xmit_priv_lock(param_1 + 0x78);
  _rtw_spinlock_free(param_1 + 0x114);
  _rtw_spinlock_free(param_1 + 0x120);
  return;
}
