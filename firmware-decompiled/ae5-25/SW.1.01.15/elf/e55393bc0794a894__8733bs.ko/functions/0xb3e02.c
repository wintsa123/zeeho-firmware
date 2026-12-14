// 功能：实现 rtl8733bs_rxhandler：处理相关业务逻辑；调用 rtw_enqueue_recvbuf、_rtw_up_sema，读写参数对象字段。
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
