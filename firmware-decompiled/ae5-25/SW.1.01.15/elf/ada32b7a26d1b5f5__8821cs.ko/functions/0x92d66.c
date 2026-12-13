// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_hal_deinit
// 地址：0x92d66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_hal_deinit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x457c))();
  if (iVar1 == 1) {
    *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x24) = 0;
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: \n rtw_hal_deinit: hal_init fail\n",&_LC2,&_LC2,rtw_drv_log_level,param_4);
  }
  return iVar1;
}
