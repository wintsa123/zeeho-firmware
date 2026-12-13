// 功能：功能未能确认；可见将 5 写入 iVar1 偏移 0x28 处的操作。
// 名称：FUN_ram_02e69698
// 地址：0x2e69698
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69698(int param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar1 = unaff_gp + 0x37f8 + *(int *)(param_1 + 8) * 4;
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      *(undefined4 *)(iVar1 + 4) = **(undefined4 **)(iVar1 + 4);
    }
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -0x1c;
    }
    if (iVar1 == param_1 + -0x1c) {
      *(undefined4 *)(iVar1 + 0x28) = 5;
    }
    else {
      *(undefined4 *)(unaff_gp + 0x387c) = 1;
    }
  }
  FUN_ram_02e698c2(*(int *)(unaff_gp + -0x1e674) + -1);
  return;
}
