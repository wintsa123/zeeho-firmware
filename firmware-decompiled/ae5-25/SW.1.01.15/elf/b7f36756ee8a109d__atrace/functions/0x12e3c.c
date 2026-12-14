// 功能：ELF 退出清理，0x261f0 标记非零时直接返回，否则调用 0x12dec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12e3c
// 组件：atrace
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000261f0 == '\0') {
    FUN_00012dec();
    DAT_000261f0 = '\x01';
  }
  return;
}
