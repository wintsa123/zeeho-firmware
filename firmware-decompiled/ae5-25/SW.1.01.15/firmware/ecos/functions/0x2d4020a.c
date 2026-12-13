// 功能：功能未能确认。
// 名称：FUN_ram_02d4020a
// 地址：0x2d4020a
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4020a(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x1c) / param_2;
  *(uint *)(param_1 + 0x24) = uVar1;
  uVar1 = *(uint *)(param_1 + 0x20) / uVar1;
  return (param_2 - 1) - uVar1 & ~-(uint)(param_2 < uVar1 + 1);
}
