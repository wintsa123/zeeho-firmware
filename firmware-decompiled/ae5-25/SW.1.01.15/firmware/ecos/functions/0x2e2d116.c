// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2d116
// 地址：0x2e2d116
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d116(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c00793c = _DAT_ram_9c00793c & 0xfffffdff;
  }
  else {
    _DAT_ram_9c00793c = _DAT_ram_9c00793c | 0x200;
  }
  return;
}
