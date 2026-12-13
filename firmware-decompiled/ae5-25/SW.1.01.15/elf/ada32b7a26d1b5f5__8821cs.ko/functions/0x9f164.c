// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phy_get_rate_idx_of_txpwr_by_rate
// 地址：0x9f164
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char phy_get_rate_idx_of_txpwr_by_rate(uint param_1)

{
  char cVar1;

  if (param_1 < 200) {
    cVar1 = (&DAT_00121050)[param_1];
  }
  else {
    cVar1 = '\0';
  }
  if ((cVar1 == '\0' && param_1 != 2) && (2 < rtw_drv_log_level)) {
    printk("%s%sRTW: WARN Invalid rate 0x%x in %s\n",&_LC0,&_LC0,param_1,
           "phy_get_rate_idx_of_txpwr_by_rate");
  }
  return cVar1;
}
