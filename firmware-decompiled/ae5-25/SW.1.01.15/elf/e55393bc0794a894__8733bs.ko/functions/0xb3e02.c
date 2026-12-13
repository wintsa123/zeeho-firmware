// 功能：功能未能确认；可见对 rtw_enqueue_recvbuf、_rtw_up_sema 的调用。
// 名称：rtl8733bs_rxhandler
// 地址：0xb3e02
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_rxhandler(int param_1,undefined4 param_2)

{
  rtw_enqueue_recvbuf(param_2,param_1 + 0x12fc);
  _rtw_up_sema(param_1 + 0x11d0);
  return;
}
