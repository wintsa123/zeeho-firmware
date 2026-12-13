// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_ram_02e695a6
// 地址：0x2e695a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e695a6(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_2 + 0x24);
  if (param_2 != 0) {
    param_2 = param_2 + 0x1c;
  }
  FUN_ram_02e69540(param_1 + uVar1 + 1,param_2);
  if (param_1[uVar1 + 1] == 0) {
    *param_1 = *param_1 & ~(1 << (uVar1 & 0x1f));
  }
  return;
}
