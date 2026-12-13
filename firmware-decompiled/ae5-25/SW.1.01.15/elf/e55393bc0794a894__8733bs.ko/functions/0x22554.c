// 功能：功能未能确认；可见对 printk 的调用。
// 名称：_rtw_sd_f0_read8
// 地址：0x22554
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_sd_f0_read8(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x1034) == (code *)0x0) {
    if (rtw_drv_log_level < 3) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s(%s) _sd_f0_read8 callback is NULL\n",&_LC0,&_LC0,"_rtw_sd_f0_read8",
             *(undefined4 *)(param_1 + 0x463c));
      uVar1 = 0;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x1034))(param_1 + 0xfe0);
  }
  return uVar1;
}
