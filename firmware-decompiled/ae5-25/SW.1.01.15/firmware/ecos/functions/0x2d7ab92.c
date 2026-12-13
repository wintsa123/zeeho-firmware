// 功能：功能未能确认。
// 名称：FUN_ram_02d7ab92
// 地址：0x2d7ab92
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d7ab92(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1 >> 0x10 & 0xff;
  for (param_2 = param_2 + (param_1 >> 8 & 0xff); param_2 < 0; param_2 = param_2 + 0x3c) {
    uVar1 = uVar1 - 1;
  }
  for (; 0x3b < param_2; param_2 = param_2 + -0x3c) {
    uVar1 = uVar1 + 1;
  }
  if ((int)uVar1 < 0) {
    return 0x200;
  }
  return param_1 & 0xff | uVar1 << 0x10 | param_2 << 8;
}
