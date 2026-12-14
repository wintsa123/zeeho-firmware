// 功能：实现 phydm_watchdog：处理相关业务逻辑；调用 printk、phydm_common_info_self_update、phydm_rssi_monitor_check、phydm_basic_dbg_message、phydm_dm_summary，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_watchdog
// 地址：0xd53ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_watchdog(int param_1)

{
  int iVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x1000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_watchdog");
  }
  phydm_common_info_self_update(param_1);
  phydm_rssi_monitor_check(param_1);
  phydm_basic_dbg_message(param_1);
  phydm_dm_summary(param_1,0);
  phydm_auto_dbg_engine(param_1);
  iVar1 = phydm_stop_dm_watchdog_check(param_1);
  if (iVar1 != 1) {
    phydm_hw_setting(param_1);
    phydm_env_mntr_result_watchdog(param_1);
    phydm_false_alarm_counter_statistics(param_1);
    if ((*(uint *)(param_1 + 0x50) & 0xcb3fff) != 0) {
      phydm_noisy_detection(param_1);
    }
    phydm_dig(param_1);
    phydm_cck_pd_th(param_1);
    phydm_adaptivity(param_1);
    phydm_ra_info_watchdog(param_1);
    phydm_cfo_tracking(param_1);
    halrf_watchdog(param_1);
    phydm_dyn_bw_indication(param_1);
    phydm_env_mntr_set_watchdog(param_1);
    phydm_common_info_self_reset(param_1);
  }
  return;
}
