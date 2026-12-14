// 功能：ELF 退出清理，0x2d18c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12bd0 调用 __cxa_finalize，再调用 0x12c58 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12cb8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002d18c == '\0') {
    __cxa_finalize(DAT_0002d188);
    FUN_00012c58();
    DAT_0002d18c = '\x01';
  }
  return;
}
