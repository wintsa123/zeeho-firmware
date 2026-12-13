// 功能：功能未能确认；可见将 1 写入 DAT_0001adf4 的操作。
// 名称：_FINI_0
// 地址：0xa3c8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0001adf4 == '\0') {
    FUN_0000a350();
    DAT_0001adf4 = 1;
    return;
  }
  return;
}
