// 功能：功能未能确认；函数体调用了 FUN_000272c4。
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
