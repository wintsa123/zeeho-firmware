// 功能：功能未能确认；检查条件 param_1 == 4。
// 名称：FUN_ram_02d25a7c
// 地址：0x2d25a7c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d25a7c(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 4) {
    *(uint *)(*(int *)(unaff_gp + -0x20468) + 0x18) =
         *(uint *)(*(int *)(unaff_gp + -0x20468) + 0x18) & 0xe3ffffff;
    *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x54) =
         *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x54) | 0xc;
    *(uint *)(*(int *)(unaff_gp + -0x20470) + 0x6c) =
         *(uint *)(*(int *)(unaff_gp + -0x20470) + 0x6c) | 0x440000;
  }
  else {
    if (param_1 != 8) {
      return 1;
    }
    iVar1 = *(int *)(unaff_gp + -0x20468);
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x1c000000;
    *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x58) =
         *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x58) | 0x1f00;
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x1f0000;
  }
  return 0;
}
