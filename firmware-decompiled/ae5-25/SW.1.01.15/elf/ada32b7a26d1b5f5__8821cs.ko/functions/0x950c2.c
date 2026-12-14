// 功能：实现 MRateToHwRate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN Invalid rate 0x%x in %s "，并访问全局量 DAT_001208d0，根据条件分支处理。
// 名称：MRateToHwRate
// 地址：0x950c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char MRateToHwRate(uint param_1)

{
  char cVar1;

  if (param_1 < 200) {
    cVar1 = (&DAT_001208d0)[param_1];
  }
  else {
    cVar1 = '\0';
  }
  if ((cVar1 == '\0' && param_1 != 2) && (2 < rtw_drv_log_level)) {
    printk("%s%sRTW: WARN Invalid rate 0x%x in %s\n",&_LC2,&_LC2,param_1,"MRateToHwRate");
  }
  return cVar1;
}
