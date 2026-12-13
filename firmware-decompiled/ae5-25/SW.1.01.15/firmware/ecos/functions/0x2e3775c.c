// 功能：功能未能确认。
// 名称：FUN_ram_02e3775c
// 地址：0x2e3775c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3775c(int param_1)

{
  int unaff_gp;

  *(int *)(unaff_gp + 0x800) = param_1;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x8000;
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x8000;
  *(uint *)(param_1 + 0x104) = *(uint *)(param_1 + 0x104) | 0x8000;
  return 0;
}
