// 功能：实现 rtw_init_wifidirect_timers：初始化、分配或创建对象并建立所需关联；调用 rtw_init_timer，读写参数对象字段。
// 名称：rtw_init_wifidirect_timers
// 地址：0x5d740
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_wifidirect_timers
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_init_timer(param_1 + 0x4094,param_1,find_phase_timer_process,param_1,param_4);
  rtw_init_timer(param_1 + 0x40b4,param_1,restore_p2p_state_timer_process,param_1);
  rtw_init_timer(param_1 + 0x40d4,param_1,pre_tx_scan_timer_process,param_1);
  rtw_init_timer(param_1 + 0x40f4,param_1,reset_ch_sitesurvey_timer_process,param_1);
  rtw_init_timer(param_1 + 0x4114,param_1,reset_ch_sitesurvey_timer_process2,param_1);
  return;
}
