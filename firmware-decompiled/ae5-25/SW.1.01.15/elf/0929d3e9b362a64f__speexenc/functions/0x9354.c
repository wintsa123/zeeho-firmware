// 功能：功能未能确认；可见将 1 写入 DAT_000173ac 的操作。
// 名称：_FINI_0
// 地址：0x9354
// 组件：speexenc
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000173ac == '\0') {
    FUN_000092dc();
    DAT_000173ac = 1;
    return;
  }
  return;
}
