// 功能：功能未能确认；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e2f930
// 地址：0x2e2f930
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2f930(undefined1 param_1)

{
  FUN_ram_02e2c100();
  DAT_ram_9c150016 = param_1;
  FUN_ram_02e2c16c();
  return;
}
