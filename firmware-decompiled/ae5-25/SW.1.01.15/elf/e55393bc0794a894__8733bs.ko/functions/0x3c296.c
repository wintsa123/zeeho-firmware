// 功能：功能未能确认；可见对 printk、_update_beacon 的调用。
// 名称：_rtw_mi_beacon_update
// 地址：0x3c296
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_beacon_update(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s - update_beacon\n",&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x463c));
    }
    _update_beacon(param_1,0xff,0,1,0,"_rtw_mi_beacon_update");
  }
  return 1;
}
