// 功能：功能未能确认；可见对 rtw_vht_use_default_setting、printk 的调用。
// 名称：rtw_update_drv_vht_cap
// 地址：0x4392e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_update_drv_vht_cap
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_vht_use_default_setting();
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Don\'t setting VHT capability IE from hostap, builded by driver temporarily\n",
           &_LC2,&_LC2,rtw_drv_log_level,param_4);
  }
  rtw_build_vht_cap_ie(param_1,param_2);
  return;
}
