// 功能：ELF 退出清理，0x21044 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1047c 调用 __cxa_finalize，再调用 0x104f4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10554
// 组件：dejitter.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021044 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_000104f4();
    DAT_00021044 = '\x01';
  }
  return;
}
