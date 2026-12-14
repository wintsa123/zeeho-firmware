// 功能：实现 rtw_get_wps_ie_from_scan_queue：解析输入并执行相应处理流程；调用 printk、rtw_get_wps_ie，使用字符串 "%s%sRTW: [%s] frame_type = %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_wps_ie_from_scan_queue
// 地址：0x24492
// 组件：8733bs.ko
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
