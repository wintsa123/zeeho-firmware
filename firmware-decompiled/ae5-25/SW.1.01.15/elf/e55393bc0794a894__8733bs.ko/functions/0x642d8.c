// 功能：功能未能确认；可见对 _rtw_memset、rtw_init_timer 的调用。
// 名称：rtw_init_roch_info
// 地址：0x642d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_roch_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(param_1 + 0x4010,0,0x78,param_4,param_4);
  rtw_init_timer(param_1 + 0x4010,param_1,rtw_ro_ch_timer_process,param_1);
  return;
}
