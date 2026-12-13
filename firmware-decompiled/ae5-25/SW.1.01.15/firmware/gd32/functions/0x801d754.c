// 功能：功能未能确认；引用 0x20001558、0x20001688；检查 _DAT_20001558 <= _DAT_20001688。
// 名称：FUN_0801d754
// 地址：0x801d754
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0801d754(uint param_1)

{
  uint uVar1;

  if (_DAT_20001558 <= _DAT_20001688) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_20001688 + 2 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_20001558 - 1) - _DAT_20001688 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}
