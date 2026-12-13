// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2f04e
// 地址：0x2e2f04e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2f04e(int param_1)

{
  FUN_ram_02e2c036();
  if (param_1 == 0) {
    _DAT_ram_9c008024 = _DAT_ram_9c008024 & 0xffffefff;
  }
  else {
    _DAT_ram_9c008024 = _DAT_ram_9c008024 | 0x1000;
  }
  FUN_ram_02e2c0a2();
  return;
}
