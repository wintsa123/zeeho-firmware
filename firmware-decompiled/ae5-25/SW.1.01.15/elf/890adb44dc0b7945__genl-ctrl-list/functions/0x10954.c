// 功能：ELF 退出清理，0x210a4 标记非零时直接返回，否则调用 0x10904 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10954
// 组件：genl-ctrl-list
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210a4 == '\0') {
    FUN_00010904();
    DAT_000210a4 = '\x01';
  }
  return;
}
