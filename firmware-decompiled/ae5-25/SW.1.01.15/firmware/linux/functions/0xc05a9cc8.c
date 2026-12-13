// 功能：功能未能确认。
// 名称：deregister_mtd_parser
// 地址：0xc05a9cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void deregister_mtd_parser(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  return;
}
