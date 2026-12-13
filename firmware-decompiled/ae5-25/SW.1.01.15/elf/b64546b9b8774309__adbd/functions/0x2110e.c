// 功能：功能未能确认；可见将 0 写入 DAT_000e4c7c 的操作。
// 名称：FUN_0002110e
// 地址：0x2110e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002110e(void)

{
  FUN_0002b7c8(2);
  FUN_0002b7c8(1);
  FUN_0002b7c8(0xffffffff);
  FUN_00021be0();
  if (DAT_000e4c7c == 2) {
    DAT_000e4c7c = 0;
    FUN_0002bcda();
  }
  FUN_0002d160();
  return;
}
