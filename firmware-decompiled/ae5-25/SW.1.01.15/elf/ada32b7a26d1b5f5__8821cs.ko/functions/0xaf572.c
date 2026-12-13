// 功能：功能未能确认；可见对 rtw_hal_get_hwreg、rtw_halmac_poweron 的调用。
// 名称：rtl8821c_power_on
// 地址：0xaf572
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtl8821c_power_on(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  char local_11 [5];

  uVar3 = *(undefined4 *)(param_1 + 0x14);
  local_11[0] = '\0';
  rtw_hal_get_hwreg(param_1,0x37,local_11);
  uVar1 = 1;
  if (local_11[0] != '\x01') {
    iVar2 = rtw_halmac_poweron(uVar3);
    if (iVar2 == 0) {
      local_11[0] = '\x01';
      rtw_hal_set_hwreg(param_1,0x37,local_11);
      uVar1 = 1;
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: Power ON Fail!!\n",&_LC1,&_LC1,"rtl8821c_power_on");
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_halinit.c",0x6a);
      uVar1 = 0;
    }
  }
  return uVar1;
}
