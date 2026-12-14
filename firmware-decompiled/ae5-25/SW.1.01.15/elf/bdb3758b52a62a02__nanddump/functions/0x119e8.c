// 功能：ELF 退出清理，0x270d4 标记非零时直接返回，否则调用 0x11998 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x119e8
// 组件：nanddump
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270d4 == '\0') {
    FUN_00011998();
    DAT_000270d4 = '\x01';
  }
  return;
}
