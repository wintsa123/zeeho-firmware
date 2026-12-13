// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_ram_02e4e4b0
// 地址：0x2e4e4b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e4b0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    iVar2 = FUN_ram_02e5cf3a(1);
    if (iVar2 != 0) {
      uVar3 = 0x29;
      goto LAB_ram_02e4e4e6;
    }
  }
  else if ((param_1 == 2) && (iVar2 = FUN_ram_02e5cf3a(2), iVar2 != 0)) {
    uVar3 = 0x49;
LAB_ram_02e4e4e6:
    uVar1 = FUN_ram_02e5e4a0(uVar3);
    goto LAB_ram_02e4e4ee;
  }
  uVar1 = 0;
LAB_ram_02e4e4ee:
  *param_2 = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
