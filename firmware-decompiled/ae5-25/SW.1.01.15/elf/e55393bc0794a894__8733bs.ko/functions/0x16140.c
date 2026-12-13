// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_drv_version
// 地址：0x16140
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_drv_version(int param_1)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s %s\n",&_LC1,&_LC1,"rtl8733bs",
             "v5.14.1.1-29-ga4429ac3f.20230614_COEX20211210-2706");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: build time: %s %s\n",&_LC1,&_LC1,"Aug 11 2026","15:23:01");
      }
    }
  }
  else {
    seq_printf(param_1,"%s %s\n","rtl8733bs","v5.14.1.1-29-ga4429ac3f.20230614_COEX20211210-2706");
    seq_printf(param_1,"build time: %s %s\n","Aug 11 2026","15:23:01");
  }
  return;
}
