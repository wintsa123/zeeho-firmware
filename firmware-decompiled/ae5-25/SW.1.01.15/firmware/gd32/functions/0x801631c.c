// 功能：功能未能确认；可见将 0 写入 DAT_200008fc 的操作。
// 名称：FUN_0801631c
// 地址：0x801631c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801631c(void)

{
  DAT_200008fc = 0;
  FUN_080147f0();
  return;
}
