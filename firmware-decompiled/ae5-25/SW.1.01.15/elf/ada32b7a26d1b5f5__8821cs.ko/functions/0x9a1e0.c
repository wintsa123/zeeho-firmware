// 功能：功能未能确认；可见对 printk、_rtw_read8 的调用。
// 名称：ResumeTxBeacon
// 地址：0x9a1e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ResumeTxBeacon(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;

  if (4 < rtw_drv_log_level) {
    printk("%s%sRTW: ResumeTxBeacon\n",&_LC2,&_LC2);
  }
  bVar1 = _rtw_read8(param_1,0x422);
  _rtw_write8(param_1,0x422,bVar1 | 0x40);
  _rtw_write8(param_1,0x540,4);
  _rtw_write8(param_1,0x541,0x80);
  uVar2 = _rtw_read8(param_1,0x542);
  _rtw_write8(param_1,0x542,uVar2 & 0xf0);
  return;
}
