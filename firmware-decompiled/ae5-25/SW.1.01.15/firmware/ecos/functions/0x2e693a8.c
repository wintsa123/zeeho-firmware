// 功能：功能未能确认；调用 FUN_ram_02e69372、FUN_ram_02e698c2。
// 名称：FUN_ram_02e693a8
// 地址：0x2e693a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e693a8(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_gp;

  if (((param_1 >> 1 & 1) != 0) && (param_2 != 0)) {
    FUN_ram_02e69372(param_2);
  }
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x18) = param_3;
  iVar1 = *(int *)(unaff_gp + -0x1e674) + -1;
  if (iVar1 == 0) {
    FUN_ram_02e698c2();
  }
  else {
    *(int *)(unaff_gp + -0x1e674) = iVar1;
  }
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x18) = 0;
  return;
}
