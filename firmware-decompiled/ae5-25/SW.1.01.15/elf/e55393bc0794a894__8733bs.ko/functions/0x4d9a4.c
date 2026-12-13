// 功能：功能未能确认；可见对 _rtw_memset、_rtw_spinlock_init 的调用。
// 名称：_rtw_init_stainfo
// 地址：0x4d9a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_stainfo(int param_1)

{
  _rtw_memset(param_1,0,0xd40);
  _rtw_spinlock_init(param_1);
  _rtw_init_listhead(param_1);
  _rtw_init_listhead(param_1 + 8);
  _rtw_init_queue(param_1 + 0x208);
  _rtw_init_queue(param_1 + 0x214);
  _rtw_init_sta_xmit_priv(param_1 + 0x78);
  _rtw_init_sta_recv_priv(param_1 + 0x114);
  _rtw_init_listhead(param_1 + 0xbb4);
  _rtw_init_listhead(param_1 + 0xbbc);
  *(undefined1 *)(param_1 + 0xbb0) = 0;
  _rtw_memset(param_1 + 0xd10,0,8);
  _rtw_init_queue(param_1 + 0xd18);
  return;
}
