// 功能：功能未能确认。
// 名称：FUN_ram_02da2020
// 地址：0x2da2020
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da2020(int param_1)

{
  int unaff_gp;

  *(uint *)(unaff_gp + 0x19120 + param_1 * 4) =
       (*(int *)(unaff_gp + 0x19120 + param_1 * 4) + 1U) % 0x14;
  *(int *)(unaff_gp + 0x19160 + param_1 * 4) = *(int *)(unaff_gp + 0x19160 + param_1 * 4) + -1;
  return;
}
