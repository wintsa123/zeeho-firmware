// 功能：功能未能确认；引用 0x2000155c、0x20001690；检查 _DAT_2000155c <= _DAT_20001690。
// 名称：FUN_0801d79c
// 地址：0x801d79c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0801d79c(uint param_1)

{
  uint uVar1;

  if (_DAT_2000155c <= _DAT_20001690) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_20001690 + 1 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_2000155c - 1) - _DAT_20001690 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}
