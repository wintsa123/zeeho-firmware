// 功能：功能未能确认；函数体调用了 FUN_00013fd0。
// 名称：_FINI_0
// 地址：0x14030
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002610c == '\0') {
    __cxa_finalize(DAT_00026108);
    FUN_00013fd0();
    DAT_0002610c = '\x01';
  }
  return;
}
