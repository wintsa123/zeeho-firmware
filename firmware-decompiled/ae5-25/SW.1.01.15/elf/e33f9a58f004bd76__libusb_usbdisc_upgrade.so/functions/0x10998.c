// 功能：功能未能确认；函数体调用了 FUN_00010938。
// 名称：_FINI_0
// 地址：0x10998
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022084 == '\0') {
    __cxa_finalize(DAT_00022080);
    FUN_00010938();
    DAT_00022084 = '\x01';
  }
  return;
}
