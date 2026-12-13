// 功能：功能未能确认；可见对 printk 的调用。
// 名称：halbtcoutsrc_SetTimer
// 地址：0xa66f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_SetTimer(int param_1,uint param_2,undefined4 param_3)

{
  if (0xb < param_2) {
    return 0;
  }
  *(undefined4 *)(param_1 + (param_2 + 0xae) * 4) = param_3;
  if (rtw_drv_log_level < 5) {
    return 1;
  }
  printk("%s%sRTW: [BTC], Set Timer: type = %d, val = %d\n",&_LC0,&_LC0,param_2,param_3);
  return 1;
}
