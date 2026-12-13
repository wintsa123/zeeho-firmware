// 功能：功能未能确认；函数体调用了 FUN_00012c2c。
// 名称：_FINI_0
// 地址：0x12c8c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000301f4 == '\0') {
    __cxa_finalize(DAT_000301c8);
    FUN_00012c2c();
    DAT_000301f4 = '\x01';
  }
  return;
}
