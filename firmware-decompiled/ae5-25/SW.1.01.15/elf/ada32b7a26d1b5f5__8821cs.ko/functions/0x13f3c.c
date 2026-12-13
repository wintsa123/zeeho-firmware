// 功能：将调用转交给 rtw_c2h_wk_cmd，不传入参数。
// 名称：rtw_c2h_packet_wk_cmd
// 地址：0x13f3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_c2h_packet_wk_cmd(void)

{
  rtw_c2h_wk_cmd();
  return;
}
