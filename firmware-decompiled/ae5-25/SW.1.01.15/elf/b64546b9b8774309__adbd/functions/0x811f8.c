// 功能：功能未能确认；可见将 0 写入 DAT_000e5258 的操作。
// 名称：FUN_000811f8
// 地址：0x811f8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000811f8(void)

{
  if (DAT_000e5258 != 0) {
    FUN_0004008a(DAT_000e5258,0x80c43);
  }
  DAT_000e5258 = 0;
  return;
}
