// 功能：功能未能确认；可见对 printk、warn_slowpath_null 的调用。
// 名称：rtw_set_macaddr_acl
// 地址：0x506f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_macaddr_acl(int param_1,uint param_2,undefined4 param_3)

{
  if (param_2 < 2) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) p=%u, mode=%d\n",&_LC2,&_LC2,"rtw_set_macaddr_acl",
             *(undefined4 *)(param_1 + 0x46a4),param_2,param_3);
    }
    *(undefined4 *)(param_2 * 0x110 + param_1 + 0x1520) = param_3;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0xa4b);
  }
  return;
}
