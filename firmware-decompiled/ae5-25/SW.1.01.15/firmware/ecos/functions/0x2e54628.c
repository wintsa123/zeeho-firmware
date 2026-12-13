// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_ram_02e54628
// 地址：0x2e54628
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e54628(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    uVar1 = 7;
  }
  else {
    uVar1 = 8;
    if (param_1 != 2) {
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xffffffeb;
    }
  }
  uVar1 = FUN_ram_02e5c1b4(uVar1);
  *param_2 = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
