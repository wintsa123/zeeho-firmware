// 功能：ELF 退出清理，0x270e8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11848 调用 __cxa_finalize，再调用 0x11a70 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11ad0
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270e8 == '\0') {
    __cxa_finalize(DAT_000270e4);
    FUN_00011a70();
    DAT_000270e8 = '\x01';
  }
  return;
}
