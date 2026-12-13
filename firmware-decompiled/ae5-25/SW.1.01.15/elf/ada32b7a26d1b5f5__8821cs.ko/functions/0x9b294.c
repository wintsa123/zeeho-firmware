// 功能：功能未能确认；可见对 printk、warn_slowpath_null 的调用。
// 名称：hal_pg_txpwr_def_info
// 地址：0x9b294
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined * hal_pg_txpwr_def_info(int param_1)

{
  if (**(char **)(param_1 + 0x14) == '\f') {
    return &DAT_00120efc;
  }
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s: unknown chip_type:%u\n",&_LC0,&_LC0,"hal_pg_txpwr_def_info",
           **(char **)(param_1 + 0x14));
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phycfg.c",0x246);
  return (undefined *)0x0;
}
