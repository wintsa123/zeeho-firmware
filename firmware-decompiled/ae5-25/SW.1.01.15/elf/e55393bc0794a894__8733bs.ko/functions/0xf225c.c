// 功能：功能未能确认；可见对 printk 的调用。
// 名称：halrf_compare
// 地址：0xf225c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halrf_compare(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 0x200) {
    if (0x19a < param_2 - 0x65) {
      return 0;
    }
  }
  else if (0x400 - param_2 < 0x65) {
    return 0;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DACK]overflow!!!!!!!!!!!!!!!",&_LC38,&_LC38,rtw_drv_log_level,param_4);
  }
  return 1;
}
