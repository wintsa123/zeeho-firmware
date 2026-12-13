// 功能：功能未能确认；可见对 printk、_rtw_read8 的调用。
// 名称：StopTxBeacon
// 地址：0x98450
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void StopTxBeacon(undefined4 param_1)

{
  uint uVar1;

  if (4 < rtw_drv_log_level) {
    printk("%s%sRTW: StopTxBeacon\n",&_LC2,&_LC2);
  }
  uVar1 = _rtw_read8(param_1,0x422);
  _rtw_write8(param_1,0x422,uVar1 & 0xbf);
  _rtw_write8(param_1,0x541,100);
  uVar1 = _rtw_read8(param_1,0x542);
  _rtw_write8(param_1,0x542,uVar1 & 0xf0);
  return;
}
