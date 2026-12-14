// 功能：ELF 退出清理，0x1186c 标记非零时直接返回，否则调用 0x898c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x8a04
// 组件：gobject-query
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0001186c == '\0') {
    FUN_0000898c();
    DAT_0001186c = 1;
    return;
  }
  return;
}
