// 功能：功能未能确认；可见对 printk、warn_slowpath_null 的调用。
// 名称：mb_of_ntx
// 地址：0x469f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int mb_of_ntx(int param_1)

{
  if (7 < (param_1 - 1U & 0xff)) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR ntx=%u, out of range\n",&_LC0,&_LC0,param_1);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_rf.c",0x6be);
  }
  return (int)*(short *)(&DAT_001196da + param_1 * 2);
}
