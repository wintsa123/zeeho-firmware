// 功能：功能未能确认。
// 名称：FUN_ram_02e364b6
// 地址：0x2e364b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e364b6(int param_1,int *param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + param_1 * 4 + 0x20380);
  if (iVar1 == 0) {
    return 1;
  }
  *param_2 = iVar1;
  return 0;
}
