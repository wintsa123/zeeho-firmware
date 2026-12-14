// 功能：ELF 退出清理，0x210c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104e8 调用 __cxa_finalize，再调用 0x105a8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10608
// 组件：plug.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210c8 == '\0') {
    __cxa_finalize(DAT_0002104c);
    FUN_000105a8();
    DAT_000210c8 = '\x01';
  }
  return;
}
