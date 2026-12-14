// 功能：ELF 退出清理，0x21138 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10684 调用 __cxa_finalize，再调用 0x106e4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10744
// 组件：libdirectfb_dummy.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021138 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_000106e4();
    DAT_00021138 = '\x01';
  }
  return;
}
