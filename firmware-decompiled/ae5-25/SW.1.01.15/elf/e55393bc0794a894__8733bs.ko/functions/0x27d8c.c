// 功能：功能未能确认；可见对 printk、rtw_os_indicate_scan_done 的调用。
// 名称：rtw_indicate_scan_done
// 地址：0x27d8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_indicate_scan_done(int param_1,undefined4 param_2)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_indicate_scan_done",
           *(undefined4 *)(param_1 + 0x463c));
  }
  rtw_os_indicate_scan_done(param_1,param_2);
  if ((*(char *)(*(int *)(param_1 + 0x14) + 0xc2d) == '\0') &&
     ((*(uint *)(param_1 + 0x18) & 0x81) == 0)) {
    rtw_set_ips_deny(param_1,0);
    mod_timer(*(int *)(param_1 + 0x14) + 0xd18,jiffies);
  }
  return;
}
