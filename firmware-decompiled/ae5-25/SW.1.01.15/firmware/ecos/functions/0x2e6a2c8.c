// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。
// 名称：FUN_ram_02e6a2c8
// 地址：0x2e6a2c8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a2c8(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;

  *(int *)(unaff_gp + -0x1e674) = *(int *)(unaff_gp + -0x1e674) + 1;
  piVar2 = (int *)(param_1 + 0x410);
  while (*piVar2 != 0) {
    iVar1 = FUN_ram_02e697a0(piVar2);
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 5;
    FUN_ram_02e68ec4();
  }
  iVar1 = *(int *)(unaff_gp + -0x1e674) + -1;
  if (iVar1 == 0) {
    FUN_ram_02e698c2();
  }
  else {
    *(int *)(unaff_gp + -0x1e674) = iVar1;
  }
  while (*piVar2 != 0) {
    FUN_ram_02e694fe(piVar2);
  }
  return;
}
