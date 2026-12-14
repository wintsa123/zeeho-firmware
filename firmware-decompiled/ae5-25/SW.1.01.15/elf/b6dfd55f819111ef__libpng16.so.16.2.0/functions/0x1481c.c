// 功能：ELF 退出清理，0x3c2a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1409c 调用 __cxa_finalize，再调用 0x147bc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1481c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003c2a0 == '\0') {
    __cxa_finalize(DAT_0003c29c);
    FUN_000147bc();
    DAT_0003c2a0 = '\x01';
  }
  return;
}
