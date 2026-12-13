// 功能：功能未能确认；调用 FUN_ram_02e68f7e。
// 名称：FUN_ram_02e66e2a
// 地址：0x2e66e2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66e2a(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x2dc0);
  *(int *)(unaff_gp + 0x2dc0) = iVar1 + 1;
  if (iVar1 == 0) {
    FUN_ram_02e68f7e(unaff_gp + 0x3c98);
    return;
  }
  return;
}
