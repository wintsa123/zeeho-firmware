// 功能：功能未能确认；调用 FUN_ram_02e2c036、FUN_ram_02e2c0a2。
// 名称：FUN_ram_02e2ea40
// 地址：0x2e2ea40
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2ea40(uint param_1)

{
  FUN_ram_02e2c036();
  _DAT_ram_9c00800c = _DAT_ram_9c00800c & 0xffff0fff | (param_1 & 0xf) << 0xc;
  FUN_ram_02e2c0a2();
  return;
}
