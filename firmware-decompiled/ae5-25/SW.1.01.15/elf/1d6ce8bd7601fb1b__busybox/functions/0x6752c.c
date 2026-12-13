// 功能：功能未能确认；可见将 0 写入 DAT_000d946c 的操作。
// 名称：FUN_0006752c
// 地址：0x6752c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006752c(void)

{
  DAT_000d947c = FUN_0009041e(0,DAT_000d9468,0x14,1);
  DAT_000d9470 = FUN_00096fc4();
  DAT_000d946c = 0;
  _DAT_000d9474 = DAT_000d9470;
  DAT_000d9478 = DAT_000d9470;
  FUN_000674dc();
  return;
}
