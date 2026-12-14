// 功能：ELF 退出清理，0x270cc 标记非零时直接返回，否则调用 0x11df8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11e48
// 组件：nandwrite
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270cc == '\0') {
    FUN_00011df8();
    DAT_000270cc = '\x01';
  }
  return;
}
