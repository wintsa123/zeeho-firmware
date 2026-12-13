// 功能：功能未能确认；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e30418
// 地址：0x2e30418
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e30418(byte *param_1)

{
  FUN_ram_02e2c100();
  *param_1 = (byte)_DAT_ram_9c150048 & 3;
  FUN_ram_02e2c16c();
  return;
}
