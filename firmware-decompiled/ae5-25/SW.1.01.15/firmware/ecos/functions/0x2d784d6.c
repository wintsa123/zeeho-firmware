// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_ram_02d784d6
// 地址：0x2d784d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d784d6(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_ram_02d77d3e(&local_14);
  if (local_14 != 0) {
    FUN_ram_02d77be6(&local_18);
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x34);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = local_18;
    FUN_ram_02d75664(0);
  }
  return;
}
