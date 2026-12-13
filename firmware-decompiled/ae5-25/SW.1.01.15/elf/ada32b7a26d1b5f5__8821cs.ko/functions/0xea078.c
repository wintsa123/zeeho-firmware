// 功能：功能未能确认；可见对 printk 的调用。
// 名称：halrf_iqk_xym_enable
// 地址：0xea078
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_xym_enable(int param_1,int param_2)

{
  char *pcVar1;

  *(bool *)(param_1 + 0x3b28) = param_2 != 0;
  if (((*(uint *)(param_1 + 0x718) & 2) == 0) || (rtw_drv_log_level < 4)) {
    return;
  }
  pcVar1 = "true";
  if (param_2 == 0) {
    pcVar1 = "false";
  }
  printk("%s%sRTW: [RF] [IQK]%-20s %s\n",&_LC10,&_LC10,"xym_read = ",pcVar1);
  return;
}
