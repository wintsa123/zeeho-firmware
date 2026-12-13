// 功能：功能未能确认；可见对 rtw_enqueue_recvbuf、_rtw_up_sema 的调用。
// 名称：rtl8821cs_rxhandler
// 地址：0xb61bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_rxhandler(int param_1,undefined4 param_2)

{
  rtw_enqueue_recvbuf(param_2,param_1 + 0x1354);
  _rtw_up_sema(param_1 + 0x1228);
  return;
}
