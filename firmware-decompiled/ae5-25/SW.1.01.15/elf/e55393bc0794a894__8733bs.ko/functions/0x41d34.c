// 功能：将调用转交给 _rtw_spinlock_free，不传入参数。
// 名称：rtw_macid_ctl_deinit
// 地址：0x41d34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_macid_ctl_deinit(void)

{
  _rtw_spinlock_free();
  return;
}
