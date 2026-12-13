// 功能：功能未能确认；可见对 printk 的调用。
// 名称：hal_mpt_tssi_set_power_offset
// 地址：0xad8a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_tssi_set_power_offset(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: %s()===>  path%d = %d\n",&_LC0,&_LC0,"hal_mpt_tssi_set_power_offset",param_3,
         param_2);
  return;
}
