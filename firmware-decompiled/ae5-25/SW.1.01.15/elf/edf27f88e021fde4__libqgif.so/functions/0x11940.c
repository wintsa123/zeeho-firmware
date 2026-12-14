// 功能：ELF 退出清理，0x24120 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x118a4 调用 __cxa_finalize，再调用 0x118e0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11940
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024120 == '\0') {
    __cxa_finalize(DAT_0002411c);
    FUN_000118e0();
    DAT_00024120 = '\x01';
  }
  return;
}
