// 功能：功能未能确认；可见对 halrf_tssi_set_power_offset、printk 的调用。
// 名称：hal_mpt_tssi_set_power_offset
// 地址：0xab0b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_tssi_set_power_offset(int param_1,undefined4 param_2,undefined4 param_3)

{
  halrf_tssi_set_power_offset(*(int *)(param_1 + 0x44f0) + 0x3e98);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s()===>  path%d = %d\n",&_LC0,&_LC0,"hal_mpt_tssi_set_power_offset",param_3,
           param_2);
  }
  return;
}
