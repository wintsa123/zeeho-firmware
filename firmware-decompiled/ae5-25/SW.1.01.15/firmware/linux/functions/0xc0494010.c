// 功能：功能未能确认；可见对 destroy_super 的调用。
// 名称：__put_super.part.0
// 地址：0xc0494010
// 组件：Linux
// 反编译器：Ghidra 12.2

void __put_super_part_0(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  destroy_super();
  return;
}
