// 功能：功能未能确认；可见将 0 写入 DAT_000e4c08 的操作。
// 名称：FUN_00021be0
// 地址：0x21be0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00021be0(void)

{
  FUN_0004008a(DAT_000e4c08,0x21bcb);
  DAT_000e4c08 = 0;
  return;
}
