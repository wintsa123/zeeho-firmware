// 功能：ELF 退出清理，0x2610c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13e80 调用 __cxa_finalize，再调用 0x13fd0 并将该字节置 1。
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
