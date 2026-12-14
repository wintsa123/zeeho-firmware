// 功能：ELF 退出清理，0x23088 标记非零时直接返回，否则调用 0x111fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1124c
// 组件：dfblayer
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023088 == '\0') {
    FUN_000111fc();
    DAT_00023088 = '\x01';
  }
  return;
}
