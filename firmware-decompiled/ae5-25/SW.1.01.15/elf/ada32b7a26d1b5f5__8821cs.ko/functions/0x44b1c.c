// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_ssmps_leave
// 地址：0x44b1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ssmps_leave(int param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x6c) & 3) == 3) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s STA [%02x:%02x:%02x:%02x:%02x:%02x] \n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x46a4),*(undefined1 *)(param_2 + 0x21),
           *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
           *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
           *(undefined1 *)(param_2 + 0x26));
  }
  *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) | 3;
  FUN_00043a90(param_1,param_2);
  return;
}
