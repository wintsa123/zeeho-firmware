// 功能：功能未能确认；可见对 printk 的调用。
// 名称：OnAtim
// 地址：0x2b552
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAtim(void)

{
  undefined4 in_r3;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"OnAtim",in_r3);
  }
  return 1;
}
