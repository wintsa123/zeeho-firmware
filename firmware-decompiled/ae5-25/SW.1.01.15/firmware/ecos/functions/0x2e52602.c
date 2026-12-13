// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340。
// 名称：FUN_ram_02e52602
// 地址：0x2e52602
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e52602(uint param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0xb7);
  FUN_ram_02e5e2d4(0xb7,uVar1 & 0xffdf | (param_1 & 0x7ff) << 5);
  iVar2 = FUN_ram_02e5cf44(5,2,0,0);
  if (iVar2 == 0) {
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0xffffffff;
}
