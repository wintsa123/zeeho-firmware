// 功能：功能未能确认。
// 名称：FUN_ram_02e22dd0
// 地址：0x2e22dd0
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e22dd0(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 * 0x40000 + 0x800000;
  uVar1 = param_1 >> 0x17 & 0xff;
  if (uVar1 < 0x97) {
    return uVar2 >> (-uVar1 - 0x6a & 0x1f);
  }
  return uVar2 << (uVar1 + 0x6a & 0x1f);
}
