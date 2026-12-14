// 功能：ELF 退出清理，0x2107c 标记非零时直接返回，否则调用 0x10b40 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10b90
// 组件：nf-monitor
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002107c == '\0') {
    FUN_00010b40();
    DAT_0002107c = '\x01';
  }
  return;
}
