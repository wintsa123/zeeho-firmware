// 功能：功能未能确认；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e306a2
// 地址：0x2e306a2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e306a2(uint *param_1)

{
  FUN_ram_02e2c100();
  *param_1 = (uint)_DAT_ram_9c150074;
  FUN_ram_02e2c16c();
  return;
}
