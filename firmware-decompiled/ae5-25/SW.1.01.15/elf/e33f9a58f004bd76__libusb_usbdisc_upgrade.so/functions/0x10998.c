// 功能：ELF 退出清理，0x22084 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x108fc 调用 __cxa_finalize，再调用 0x10938 并将该字节置 1。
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
