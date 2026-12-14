// 功能：实现 phydm_ra_info_watchdog：处理相关业务逻辑；调用 phydm_ra_common_info_update、phydm_ra_dynamic_retry_count、phydm_rrsr_mask、phydm_ra_mask_watchdog。
// 名称：phydm_ra_info_watchdog
// 地址：0xda95c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_info_watchdog(undefined4 param_1)

{
  phydm_ra_common_info_update();
  phydm_ra_dynamic_retry_count(param_1);
  phydm_rrsr_mask(param_1);
  phydm_ra_mask_watchdog(param_1);
  return;
}
