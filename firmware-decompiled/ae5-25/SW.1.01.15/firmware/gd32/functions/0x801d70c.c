// 功能：功能未能确认；引用 0x20001554、0x2000167c；检查 _DAT_20001554 <= _DAT_2000167c。
// 名称：FUN_0801d70c
// 地址：0x801d70c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0801d70c(uint param_1)

{
  uint uVar1;

  if (_DAT_20001554 <= _DAT_2000167c) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_2000167c + 2 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_20001554 - 1) - _DAT_2000167c >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}
