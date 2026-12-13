// 功能：功能未能确认；可见对 dbg_rtw_zvmalloc、printk 的调用。
// 名称：rtw_hal_data_init
// 地址：0x92290
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_data_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 0x455c) = 0x107a0;
  iVar1 = dbg_rtw_zvmalloc(0x107a0,0,"rtw_hal_data_init",0x8e);
  *(int *)(param_1 + 0x4558) = iVar1;
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: cant not alloc memory for HAL DATA\n",&_LC2,&_LC2);
      uVar2 = 0;
    }
  }
  else {
    rtw_phydm_priv_init(param_1);
    uVar2 = 1;
  }
  return uVar2;
}
