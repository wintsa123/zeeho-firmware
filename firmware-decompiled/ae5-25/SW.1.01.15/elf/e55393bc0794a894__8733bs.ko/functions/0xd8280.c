// 功能：功能未能确认；可见对 phydm_ra_common_info_update、phydm_ra_dynamic_retry_count 的调用。
// 名称：phydm_ra_info_watchdog
// 地址：0xd8280
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_info_watchdog(undefined4 param_1)

{
  phydm_ra_common_info_update();
  phydm_ra_dynamic_retry_count(param_1);
  phydm_rrsr_mask(param_1);
  phydm_ra_mask_watchdog(param_1);
  return;
}
