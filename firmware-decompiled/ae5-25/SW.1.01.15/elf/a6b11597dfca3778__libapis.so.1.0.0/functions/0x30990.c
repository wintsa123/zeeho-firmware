// 功能：ELF 退出清理，0x7f0f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x30490 调用 __cxa_finalize，再调用 0x30930 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x30990
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0007f0f4 == '\0') {
    __cxa_finalize(DAT_0007f0ec);
    FUN_00030930();
    DAT_0007f0f4 = '\x01';
  }
  return;
}
