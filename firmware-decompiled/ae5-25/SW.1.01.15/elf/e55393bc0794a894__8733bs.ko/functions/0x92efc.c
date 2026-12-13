// 功能：功能未能确认；可见对 printk 的调用。
// 名称：hw_rate_to_m_rate
// 地址：0x92efc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 hw_rate_to_m_rate(uint param_1)

{
  if (param_1 < 0x54) {
    return (&DAT_00122990)[param_1];
  }
  if (rtw_drv_log_level < 3) {
    return 2;
  }
  printk("%s%sRTW: WARN Invalid hw_rate 0x%x in %s\n",&_LC2,&_LC2,param_1,"hw_rate_to_m_rate");
  return 2;
}
