// 功能：功能未能确认；调用 FUN_ram_02dc64da。
// 名称：FUN_ram_02dc64a4
// 地址：0x2dc64a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc64a4(int param_1)

{
  int iVar1;
  int unaff_gp;

  *(ushort *)(param_1 + 0x16) = *(ushort *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0x78) != '\0') {
    return 0xffffffff;
  }
  if ((*(char *)(unaff_gp + -0x1e379) != '\0') ||
     (*(char *)(iVar1 + 0x79) == *(char *)(unaff_gp + -0x1e36f))) {
    FUN_ram_02dc64da();
  }
  return 0;
}
