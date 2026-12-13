// 功能：功能未能确认；可见将 1 写入 DAT_00017b88 的操作。
// 名称：_FINI_0
// 地址：0xa3e4
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00017b88 == '\0') {
    FUN_0000a36c();
    DAT_00017b88 = 1;
    return;
  }
  return;
}
