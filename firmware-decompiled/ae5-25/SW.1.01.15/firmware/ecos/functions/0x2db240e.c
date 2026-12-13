// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8。
// 名称：FUN_ram_02db240e
// 地址：0x2db240e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db240e(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xb48) != 0) {
    FUN_ram_02d1adfc(*(int *)(unaff_gp + -0xb48),0xffffffff);
    if ((*(int *)(unaff_gp + -0xb14) == param_1) && (param_1 != 0)) {
      iVar1 = 0;
    }
    else if (*(int *)(unaff_gp + -0xb10) == param_1) {
      iVar1 = -(uint)(param_1 == 0);
    }
    else {
      iVar1 = -1;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
    if (iVar1 != -1) {
      return param_1;
    }
  }
  return 0;
}
