// 功能：ELF 退出清理，0x48454 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x28728 调用 __cxa_finalize，再调用 0x2887c 并将该字节置 1。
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
