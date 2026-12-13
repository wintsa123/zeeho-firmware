// 功能：功能未能确认；函数体调用了 FUN_0002887c。
// 名称：_FINI_0
// 地址：0x288dc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00048454 == '\0') {
    __cxa_finalize(DAT_00048450);
    FUN_0002887c();
    DAT_00048454 = '\x01';
  }
  return;
}
