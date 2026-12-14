// 功能：ELF 退出清理，0xb8914 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1f34c 调用 __cxa_finalize，再调用 0x272c4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x27324
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000b8914 == '\0') {
    __cxa_finalize(DAT_000b66ec);
    FUN_000272c4();
    DAT_000b8914 = '\x01';
  }
  return;
}
