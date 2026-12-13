// 功能：功能未能确认。
// 名称：FUN_ram_02d7e072
// 地址：0x2d7e072
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e072(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x88);
  if ((*(uint *)(*(int *)(param_1 + 0x10c) + 0xa0) & uVar1) == uVar1) {
    return 6;
  }
  return 1;
}
