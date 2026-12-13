// 功能：功能未能确认；可见对 _rtw_memset、_rtw_spinlock_init 的调用。
// 名称：_rtw_init_sta_recv_priv
// 地址：0x49bba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_sta_recv_priv(int param_1)

{
  _rtw_memset(param_1,0,0xd4);
  _rtw_spinlock_init(param_1);
  _rtw_init_queue(param_1 + 4);
  return;
}
