// 功能：ELF 退出清理，0x354e8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1529c 调用 __cxa_finalize，再调用 0x15e40 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x15ea0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000354e8 == '\0') {
    __cxa_finalize(DAT_000353e8);
    FUN_00015e40();
    DAT_000354e8 = '\x01';
  }
  return;
}
