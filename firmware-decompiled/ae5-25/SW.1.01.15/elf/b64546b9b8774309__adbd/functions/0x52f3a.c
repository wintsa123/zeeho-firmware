// 功能：功能未能确认；可见将 0 写入 DAT_000e4d08 的操作。
// 名称：FUN_00052f3a
// 地址：0x52f3a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00052f3a(void)

{
  int iVar1;

  if ((DAT_000e4d08 != 0) || (iVar1 = FUN_00052c42(), iVar1 != 0)) {
    FUN_000405c0(DAT_000e4d08,0x52cd5);
    FUN_0004033a(DAT_000e4d08);
    DAT_000e4d08 = 0;
    DAT_000e4d04 = 0;
  }
  return;
}
