// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e1c964
// 地址：0x2e1c964
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1c964(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x1ff68);
  if ((*(int *)(unaff_gp + 0x1f860) == -1) && (2 < iVar1 - 100U)) {
    *(undefined4 *)(unaff_gp + 0x1f850) = 0;
    *(undefined4 *)(unaff_gp + 0x1f818) = 0;
  }
  else {
    if ((iVar1 == 8) || (iVar1 - 0x65U < 2)) {
      if (param_1 == 0) {
        FUN_ram_02dc74f8();
      }
      else {
        FUN_ram_02dc74c0();
      }
    }
    else if (param_1 == 0) {
      if (*(int *)(unaff_gp + 0x1f850) != 0) {
        (**(code **)(unaff_gp + 0x1f858))
                  (*(undefined4 *)(unaff_gp + 0x1f85c),unaff_gp + -0x1f0d4,0,2,
                   *(code **)(unaff_gp + 0x1f858));
        *(undefined4 *)(unaff_gp + 0x1f850) = 0;
      }
    }
    else {
      *(undefined4 *)(unaff_gp + 0x1f850) = *(undefined4 *)(unaff_gp + -0x1debc);
    }
    *(int *)(unaff_gp + 0x1f818) = param_1;
  }
  return 0;
}
