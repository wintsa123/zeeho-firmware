// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d10ba6。
// 名称：FUN_ram_02e4b846
// 地址：0x2e4b846
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b846(undefined4 param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02d10ba6(param_1,&DAT_ram_02eb9208,0x100);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
