// 功能：禁用 interrupt。
// 名称：disable_interrupt
// 地址：0xb3e40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void disable_interrupt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_write32(param_1,0x10250014,0,param_4,param_4);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: update SDIO HIMR=0\n",&_LC0,&_LC0,"disable_interrupt");
  }
  return;
}
