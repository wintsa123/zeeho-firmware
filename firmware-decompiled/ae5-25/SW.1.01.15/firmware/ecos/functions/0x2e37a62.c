// 功能：功能未能确认；调用 FUN_ram_02e3813e、FUN_ram_02e38198。
// 名称：FUN_ram_02e37a62
// 地址：0x2e37a62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37a62(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_gp;

  if ((param_2 < 3) && (param_1 < 5)) {
    FUN_ram_02e3813e(0);
    uVar1 = (param_1 + 2) * 2;
    *(uint *)(*(int *)(unaff_gp + 0x800) + 0x68) =
         param_2 << (uVar1 & 0x1f) |
         *(uint *)(*(int *)(unaff_gp + 0x800) + 0x68) & ~(3 << (uVar1 & 0x1f));
    FUN_ram_02e38198(0);
    return 0;
  }
  return 1;
}
