// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_ap_set_group_key
// 地址：0x50730
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_set_group_key
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC2,&_LC2,"rtw_ap_set_group_key");
  }
  FUN_0004ed5a(param_1,param_2,param_3,param_4,1);
  return;
}
