// 功能：ELF 退出清理，0x2a2c4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12be8 调用 __cxa_finalize，再调用 0x12c30 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12c90
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a2c4 == '\0') {
    __cxa_finalize(DAT_0002a2c0);
    FUN_00012c30();
    DAT_0002a2c4 = '\x01';
  }
  return;
}
