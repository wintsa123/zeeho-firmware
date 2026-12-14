// 功能：ELF 退出清理，0x353dc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15bec 调用 __cxa_finalize，再调用 0x16710 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16770
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000353dc == '\0') {
    __cxa_finalize(DAT_00035390);
    FUN_00016710();
    DAT_000353dc = '\x01';
  }
  return;
}
