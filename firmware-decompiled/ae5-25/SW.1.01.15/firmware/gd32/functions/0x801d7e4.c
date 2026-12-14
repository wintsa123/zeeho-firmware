// 功能：遍历 8 字节 RS485 记录，在偏移 1 匹配编号，返回记录下标，未命中返回 0xff。
// 名称：FUN_0801d7e4
// 地址：0x801d7e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0801d7e4(uint param_1)

{
  uint uVar1;

  if (_DAT_20001558 <= _DAT_20001688) {
    return 0xff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_20001688 + 1 + uVar1 * 8) == param_1) {
      return uVar1 & 0xff;
    }
    if (uVar1 == (_DAT_20001558 - 1) - _DAT_20001688 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xff;
}
