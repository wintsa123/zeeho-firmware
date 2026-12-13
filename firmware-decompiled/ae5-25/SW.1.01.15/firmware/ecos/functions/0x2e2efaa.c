// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2efaa
// 地址：0x2e2efaa
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2efaa(int param_1)

{
  FUN_ram_02e2c036();
  if (param_1 == 0) {
    _DAT_ram_9c008024 = _DAT_ram_9c008024 & 0xffffbfff;
  }
  else {
    _DAT_ram_9c008024 = _DAT_ram_9c008024 | 0x4000;
  }
  FUN_ram_02e2c0a2();
  return;
}
