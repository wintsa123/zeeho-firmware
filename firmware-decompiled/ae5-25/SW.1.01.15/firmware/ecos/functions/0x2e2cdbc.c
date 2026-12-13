// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2cdbc
// 地址：0x2e2cdbc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cdbc(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c007900 = _DAT_ram_9c007900 & 0xfffffeff;
  }
  else {
    _DAT_ram_9c007900 = _DAT_ram_9c007900 | 0x100;
  }
  return;
}
