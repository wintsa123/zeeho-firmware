// 功能：ELF 退出清理，0x24300 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11780 调用 __cxa_finalize，再调用 0x11b80 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11be0
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024300 == '\0') {
    __cxa_finalize(DAT_0002416c);
    FUN_00011b80();
    DAT_00024300 = '\x01';
  }
  return;
}
