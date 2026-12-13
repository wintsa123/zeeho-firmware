// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44。
// 名称：FUN_ram_02e4f302
// 地址：0x2e4f302
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4f302(void)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5cf44(6,6,0x8301,0x30000);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
