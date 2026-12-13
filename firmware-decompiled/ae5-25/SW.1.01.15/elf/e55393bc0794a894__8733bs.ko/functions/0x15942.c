// 功能：功能未能确认；可见对 _rtw_get_passing_time_ms、printk 的调用。
// 名称：rtw_handle_tkip_countermeasure
// 地址：0x15942
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_handle_tkip_countermeasure(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uVar2;

  if (*(char *)(param_1 + 0x258c) == '\x01') {
    uVar1 = _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x2590));
    if (uVar1 < 0xea61) {
      uVar2 = 0;
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s(%s) countermeasure time:%ds < 60s\n",&_LC2,&_LC2,param_2,
               *(undefined4 *)(param_1 + 0x463c),uVar1 / 1000);
        uVar2 = 0;
      }
    }
    else {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s(%s) countermeasure time:%ds > 60s\n",&_LC2,&_LC2,param_2,
               *(undefined4 *)(param_1 + 0x463c),uVar1 / 1000);
      }
      *(undefined1 *)(param_1 + 0x258c) = 0;
      *(undefined4 *)(param_1 + 0x2590) = 0;
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
