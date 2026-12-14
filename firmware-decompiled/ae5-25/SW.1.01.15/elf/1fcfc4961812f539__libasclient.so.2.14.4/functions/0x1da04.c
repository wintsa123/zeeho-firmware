// 功能：ELF 退出清理，0x456d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1d8e4 调用 __cxa_finalize，再调用 0x1d9a4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1da04
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000456d0 == '\0') {
    __cxa_finalize(DAT_00045410);
    FUN_0001d9a4();
    DAT_000456d0 = '\x01';
  }
  return;
}
