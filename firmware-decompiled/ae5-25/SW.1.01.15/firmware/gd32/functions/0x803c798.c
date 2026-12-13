// 功能：功能未能确认；可见将 1 写入 DAT_20009af5 的操作。
// 名称：FUN_0803c798
// 地址：0x803c798
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803c798(void)

{
  FUN_0803c6c4();
  DAT_20009af5 = 1;
  FUN_0803c720();
  DAT_20009af4 = 1;
  return;
}
