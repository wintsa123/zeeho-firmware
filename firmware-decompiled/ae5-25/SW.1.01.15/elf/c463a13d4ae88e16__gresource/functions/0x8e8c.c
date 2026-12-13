// 功能：功能未能确认；可见将 1 写入 DAT_000124e8 的操作。
// 名称：_FINI_0
// 地址：0x8e8c
// 组件：gresource
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000124e8 == '\0') {
    FUN_00008e14();
    DAT_000124e8 = 1;
    return;
  }
  return;
}
