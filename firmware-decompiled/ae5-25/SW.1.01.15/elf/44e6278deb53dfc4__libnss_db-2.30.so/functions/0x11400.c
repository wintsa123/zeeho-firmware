// 功能：ELF 退出清理，0x260d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x111cc 调用 __cxa_finalize，再调用 0x113a0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11400
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000260d4 == '\0') {
    __cxa_finalize(DAT_000260d0);
    FUN_000113a0();
    DAT_000260d4 = '\x01';
  }
  return;
}
