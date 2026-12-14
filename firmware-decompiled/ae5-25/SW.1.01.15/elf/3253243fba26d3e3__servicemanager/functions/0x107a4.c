// 功能：ELF 退出清理，0x220ac 标记非零时直接返回，否则调用 0x10754 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x107a4
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220ac == '\0') {
    FUN_00010754();
    DAT_000220ac = '\x01';
  }
  return;
}
