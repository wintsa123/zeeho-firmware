// 功能：功能未能确认；可见将 1 写入 DAT_0001186c 的操作。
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
