// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2d3b6
// 地址：0x2e2d3b6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d3b6(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c007958 = _DAT_ram_9c007958 & 0xffffffef;
  }
  else {
    _DAT_ram_9c007958 = _DAT_ram_9c007958 | 0x10;
  }
  return;
}
