// 功能：ELF 退出清理，0x220a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10b20 调用 __cxa_finalize，再调用 0x10b74 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10bd4
// 组件：libidirectfbfont_dgiff.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    __cxa_finalize(PTR_LOOP_0002208c);
    FUN_00010b74();
    DAT_000220a8 = '\x01';
  }
  return;
}
