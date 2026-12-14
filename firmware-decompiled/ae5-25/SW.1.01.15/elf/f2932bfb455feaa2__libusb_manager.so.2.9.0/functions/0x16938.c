// 功能：ELF 退出清理，0x2a150 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16898 调用 __cxa_finalize，再调用 0x168d8 并将该字节置 1。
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
