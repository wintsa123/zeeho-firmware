// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e4b2f2。
// 名称：FUN_ram_02e4ed0c
// 地址：0x2e4ed0c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ed0c(undefined2 param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e4b2f2(param_1);
  FUN_ram_02e5cf44(7,4,uVar1,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
