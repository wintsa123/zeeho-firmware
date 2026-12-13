// 功能：功能未能确认；可见对 printk 的调用。
// 名称：MRateToHwRate
// 地址：0x92e9e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char MRateToHwRate(uint param_1)

{
  char cVar1;

  if (param_1 < 200) {
    cVar1 = (&DAT_001228b8)[param_1];
  }
  else {
    cVar1 = '\0';
  }
  if ((cVar1 == '\0' && param_1 != 2) && (2 < rtw_drv_log_level)) {
    printk("%s%sRTW: WARN Invalid rate 0x%x in %s\n",&_LC2,&_LC2,param_1,"MRateToHwRate");
  }
  return cVar1;
}
