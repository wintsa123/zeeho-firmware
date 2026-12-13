// 功能：功能未能确认；可见对 printk 的调用。
// 名称：_rtw_sd_iread8
// 地址：0x22054
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_sd_iread8(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x1080) == (code *)0x0) {
    if (rtw_drv_log_level < 2) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s(%s) _sd_iread8 callback is NULL\n",&_LC0,&_LC0,"_rtw_sd_iread8",
             *(undefined4 *)(param_1 + 0x46a4));
      uVar1 = 0;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x1080))(param_1 + 0x1028);
  }
  return uVar1;
}
