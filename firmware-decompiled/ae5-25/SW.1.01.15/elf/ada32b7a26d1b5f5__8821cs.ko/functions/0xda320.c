// 功能：将调用转交给 phydm_ra_mask_watchdog，不传入参数。
// 名称：phydm_refresh_rate_adaptive_mask
// 地址：0xda320
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_refresh_rate_adaptive_mask(void)

{
  phydm_ra_mask_watchdog();
  return;
}
