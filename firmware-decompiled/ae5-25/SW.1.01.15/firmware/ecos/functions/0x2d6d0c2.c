// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8。
// 名称：FUN_ram_02d6d0c2
// 地址：0x2d6d0c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d0c2(undefined2 *param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x254c);
  *param_1 = *(undefined2 *)(*(int *)(iVar1 + 0x7c) + 0x14);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x14));
  return 0;
}
