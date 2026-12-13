// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e54f40
// 地址：0x2e54f40
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e54f40(int param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 0) {
    _DAT_ram_9c002294 = 0x650200;
    _DAT_ram_9c002280 = 0;
    _DAT_ram_9c002288 = 0;
    _DAT_ram_9c00228c = 0;
  }
  else {
    _DAT_ram_9c002280 = 3;
    _DAT_ram_9c002288 = 0x200;
    _DAT_ram_9c00228c = 0x450;
    _DAT_ram_9c002294 = 0x650100;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
