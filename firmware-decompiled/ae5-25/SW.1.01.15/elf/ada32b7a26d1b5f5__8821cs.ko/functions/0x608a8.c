// 功能：功能未能确认；可见对 printk、rtw_ap_restore_network 的调用。
// 名称：sreset_restore_network_status
// 地址：0x608a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_restore_network_status(int param_1)

{
  undefined *puVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 & 8) == 0) {
    if ((uVar2 & 0x210) == 0) {
      if ((uVar2 & 0x20) == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) fwstate:0x%08x - ???\n",&_LC0,&_LC0,
                 "sreset_restore_network_status",*(undefined4 *)(param_1 + 0x46a4),uVar2);
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_ADHOC_STATE\n",&_LC0,&_LC0,
               "sreset_restore_network_status",*(undefined4 *)(param_1 + 0x46a4),uVar2);
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        puVar1 = &_LC4;
        if ((uVar2 & 0x10) != 0) {
          puVar1 = &_LC5;
        }
        printk("%s%sRTW: %s(%s) %s\n",&_LC0,&_LC0,"sreset_restore_network_status",
               *(undefined4 *)(param_1 + 0x46a4),puVar1);
      }
      rtw_ap_restore_network(param_1);
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_STATION_STATE\n",&_LC0,&_LC0,
             "sreset_restore_network_status",*(undefined4 *)(param_1 + 0x46a4),uVar2);
    }
    sreset_restore_network_station(param_1);
  }
  return;
}
