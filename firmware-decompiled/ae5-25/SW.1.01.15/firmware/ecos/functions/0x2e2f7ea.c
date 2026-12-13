// 功能：功能未能确认；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e2f7ea
// 地址：0x2e2f7ea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2f7ea(undefined1 param_1)

{
  FUN_ram_02e2c100();
  DAT_ram_9c150004 = param_1;
  FUN_ram_02e2c16c();
  return;
}
