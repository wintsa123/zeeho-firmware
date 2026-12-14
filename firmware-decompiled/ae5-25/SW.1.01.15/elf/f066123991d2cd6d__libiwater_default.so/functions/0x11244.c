// 功能：ELF 退出清理，0x2b19c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1117c 调用 __cxa_finalize，再调用 0x111e4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11244
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002b19c == '\0') {
    __cxa_finalize(DAT_0002b0d8);
    FUN_000111e4();
    DAT_0002b19c = '\x01';
  }
  return;
}
