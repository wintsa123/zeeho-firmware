// 功能：功能未能确认；可见对 init_hal_spec_rtl8821c、printk 的调用。
// 名称：hal_spec_init
// 地址：0x9986c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_spec_init(int param_1)

{
  undefined4 uVar1;

  if (**(char **)(param_1 + 0x14) == '\f') {
    init_hal_spec_rtl8821c();
    uVar1 = 1;
  }
  else if (rtw_drv_log_level < 2) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s: unknown chip_type:%u\n",&_LC2,&_LC2,"hal_spec_init",
           **(char **)(param_1 + 0x14));
    uVar1 = 0;
  }
  return uVar1;
}
