// 功能：功能未能确认；可见对 printk、rtw_get_wps_ie 的调用。
// 名称：rtw_get_wps_ie_from_scan_queue
// 地址：0x2431e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_get_wps_ie_from_scan_queue
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] frame_type = %d\n",&_LC2,&_LC2,"rtw_get_wps_ie_from_scan_queue",param_5);
  }
  if (param_5 == 1) {
    uVar1 = rtw_get_wps_ie(param_1,param_2,param_3,param_4);
  }
  else if (param_5 - 2U < 2) {
    uVar1 = rtw_get_wps_ie(param_1 + 0xc,param_2 + -0xc,param_3,param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
