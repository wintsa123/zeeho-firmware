// 功能：ELF 退出清理，0x6416c 标记非零时直接返回，否则调用 0x117d4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11824
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0006416c == '\0') {
    FUN_000117d4();
    DAT_0006416c = '\x01';
  }
  return;
}
