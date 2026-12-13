// 功能：功能未能确认；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e2f804
// 地址：0x2e2f804
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2f804(uint *param_1)

{
  FUN_ram_02e2c100();
  *param_1 = (uint)DAT_ram_9c150004;
  FUN_ram_02e2c16c();
  return;
}
