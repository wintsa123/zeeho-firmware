// 功能：ELF 退出清理，0x240c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10db4 调用 __cxa_finalize，再调用 0x10e0c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10e6c
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240c8 == '\0') {
    __cxa_finalize(DAT_000240a4);
    FUN_00010e0c();
    DAT_000240c8 = '\x01';
  }
  return;
}
