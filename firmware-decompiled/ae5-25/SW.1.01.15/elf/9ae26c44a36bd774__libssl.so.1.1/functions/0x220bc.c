// 功能：ELF 退出清理，0x753b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x21f74 调用 __cxa_finalize，再调用 0x2205c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x220bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000753b0 == '\0') {
    __cxa_finalize(DAT_000727d0);
    FUN_0002205c();
    DAT_000753b0 = '\x01';
  }
  return;
}
