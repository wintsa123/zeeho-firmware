// 功能：实现 odm_dm_init：初始化、分配或创建对象并建立所需关联；调用 halrf_init、phydm_supportability_init、phydm_pause_func_init、phydm_rfe_init、phydm_common_info_self_init，返回处理结果。
// 名称：odm_dm_init
// 地址：0xd52ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 odm_dm_init(undefined4 param_1)

{
  halrf_init();
  phydm_supportability_init(param_1);
  phydm_pause_func_init(param_1);
  phydm_rfe_init(param_1);
  phydm_common_info_self_init(param_1);
  phydm_rx_phy_status_init(param_1);
  phydm_auto_dbg_engine_init(param_1);
  phydm_dig_init(param_1);
  phydm_cck_pd_init(param_1);
  phydm_env_monitor_init(param_1);
  phydm_adaptivity_init(param_1);
  phydm_ra_info_init(param_1);
  phydm_rssi_monitor_init(param_1);
  phydm_cfo_tracking_init(param_1);
  phydm_rf_init(param_1);
  phydm_dc_cancellation(param_1);
  phydm_la_init(param_1);
  phydm_psd_init(param_1);
  return 0;
}
