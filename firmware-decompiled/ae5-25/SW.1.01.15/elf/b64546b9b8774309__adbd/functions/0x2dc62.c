// 功能：功能未能确认；可见将 1 写入 DAT_000e4cd4 的操作。
// 名称：FUN_0002dc62
// 地址：0x2dc62
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_0002dc62(void)

{
  if (DAT_000e4cd4 == 0) {
    DAT_000e4cd4 = 1;
    FUN_0003fb2a(&DAT_000e4cd8,0x10,"bn(%d,%d)",0x20,0x20);
  }
  return &DAT_000e4cd8;
}
