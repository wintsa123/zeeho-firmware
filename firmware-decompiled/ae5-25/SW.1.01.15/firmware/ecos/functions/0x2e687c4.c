// 功能：功能未能确认；调用 FUN_ram_02e698c2。
// 名称：FUN_ram_02e687c4
// 地址：0x2e687c4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e687c4(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e674) + -1;
  if (iVar1 == 0) {
    FUN_ram_02e698c2();
    return;
  }
  *(int *)(unaff_gp + -0x1e674) = iVar1;
  return;
}
