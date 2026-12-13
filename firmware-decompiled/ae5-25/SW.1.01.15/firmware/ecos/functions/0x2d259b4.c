// 功能：功能未能确认；检查条件 param_1 == 4。
// 名称：FUN_ram_02d259b4
// 地址：0x2d259b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d259b4(int param_1)

{
  int iVar1;
  uint *puVar2;
  int unaff_gp;

  if (param_1 == 4) {
    iVar1 = *(int *)(unaff_gp + -0x20468);
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x800;
    puVar2 = (uint *)(*(int *)(unaff_gp + -0x2046c) + 100);
    *puVar2 = *puVar2 & 0xfffffcff;
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffffff3;
    *puVar2 = *puVar2 | 0x80000000;
  }
  else {
    if (param_1 != 8) {
      return 1;
    }
    *(uint *)(*(int *)(unaff_gp + -0x2046c) + 100) =
         *(uint *)(*(int *)(unaff_gp + -0x2046c) + 100) | 0x300;
    *(uint *)(*(int *)(unaff_gp + -0x20468) + 0x14) =
         *(uint *)(*(int *)(unaff_gp + -0x20468) + 0x14) | 0xc;
  }
  return 0;
}
