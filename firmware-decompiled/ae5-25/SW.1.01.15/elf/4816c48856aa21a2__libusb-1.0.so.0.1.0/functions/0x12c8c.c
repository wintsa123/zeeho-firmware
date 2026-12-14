// 功能：ELF 退出清理，0x301f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12790 调用 __cxa_finalize，再调用 0x12c2c 并将该字节置 1。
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
