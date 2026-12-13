// 功能：功能未能确认。
// 名称：FUN_ram_02d739fa
// 地址：0x2d739fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d739fa(int param_1)

{
  int *piVar1;
  int unaff_gp;

  for (piVar1 = *(int **)(unaff_gp + -0x2540); (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[0x42]) {
  }
  return;
}
