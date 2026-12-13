// 功能：功能未能确认；检查条件 param_1 < 0x22。
// 名称：FUN_0801892c
// 地址：0x801892c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801892c(uint param_1)

{
  uint uVar1;

  if (param_1 < 0x22) {
    uVar1 = FUN_0803e584();
    return uVar1 < *(uint *)(param_1 * 0xc + 0x20000bc0);
  }
  return false;
}
