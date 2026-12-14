// 功能：ELF 退出清理，0x5a1c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1787c 调用 __cxa_finalize，再调用 0x18c74 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x18cd4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005a1c8 == '\0') {
    __cxa_finalize(DAT_0005a1b0);
    FUN_00018c74();
    DAT_0005a1c8 = '\x01';
  }
  return;
}
