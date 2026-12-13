// 功能：功能未能确认；可见对 _rtw_get_current_time、printk 的调用。
// 名称：rtw_ips_pwr_down
// 地址：0x6a8ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ips_pwr_down(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = _rtw_get_current_time();
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ===> rtw_ips_pwr_down...................\n",&_LC0,&_LC0,rtw_drv_log_level,
           param_4);
  }
  *(undefined4 *)(param_1 + 0x4768) = 1;
  rtw_ips_dev_unload(param_1);
  if (3 < rtw_drv_log_level) {
    uVar1 = _rtw_get_passing_time_ms(uVar1);
    printk("%s%sRTW: <=== rtw_ips_pwr_down..................... in %dms\n",&_LC0,&_LC0,uVar1,param_4
          );
  }
  return;
}
