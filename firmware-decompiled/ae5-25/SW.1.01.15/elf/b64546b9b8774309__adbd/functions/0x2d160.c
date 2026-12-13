// 功能：功能未能确认；可见将 0 写入 DAT_000e6490 的操作。
// 名称：FUN_0002d160
// 地址：0x2d160
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002d160(void)

{
  if (DAT_000e6490 != 0) {
    FUN_0004008a(DAT_000e6490,0x2d14b);
    DAT_000e6490 = 0;
  }
  if (DAT_000e648c != 0) {
    FUN_000400e2(DAT_000e648c);
    DAT_000e648c = 0;
  }
  return;
}
