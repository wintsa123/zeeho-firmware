// 功能：实现 rtw_mfree_recv_priv_lock：查询、读取或获取所需数据；调用 _rtw_spinlock_free、_rtw_free_sema，读写参数对象字段。
// 名称：rtw_mfree_recv_priv_lock
// 地址：0x49cb6
// 组件：8733bs.ko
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
