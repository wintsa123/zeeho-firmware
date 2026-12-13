// 功能：功能未能确认；可见将 1 写入 DAT_000102f4 的操作。
// 名称：_FINI_0
// 地址：0xa004
// 组件：gdbus
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000102f4 == '\0') {
    FUN_00009f8c();
    DAT_000102f4 = 1;
    return;
  }
  return;
}
