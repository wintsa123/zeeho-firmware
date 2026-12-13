// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8。
// 名称：FUN_ram_02d6d0ee
// 地址：0x2d6d0ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d0ee(undefined2 param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14),0xffffffff);
  uVar1 = *(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14);
  *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c) + 0x14) = param_1;
  FUN_ram_02d1adb8(uVar1);
  return 0;
}
