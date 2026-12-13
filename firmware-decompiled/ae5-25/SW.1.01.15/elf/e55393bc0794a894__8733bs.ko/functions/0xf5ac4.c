// 功能：功能未能确认；可见对 printk 的调用。
// 名称：halrf_update_pwr_track
// 地址：0xf5ac4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_update_pwr_track(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] Pwr Track Get rate=0x%x\n",&_LC0,&_LC0,param_2,param_4);
  }
  *(char *)(param_1 + 0x11e9) = (char)param_2;
  return;
}
