// 功能：功能未能确认；函数体调用了 FUN_000168d8。
// 名称：_FINI_0
// 地址：0x16938
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a150 == '\0') {
    __cxa_finalize(DAT_0002a14c);
    FUN_000168d8();
    DAT_0002a150 = '\x01';
  }
  return;
}
