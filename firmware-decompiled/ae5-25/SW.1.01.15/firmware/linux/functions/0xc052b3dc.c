// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 4 处的操作。
// 名称：noop_add_request
// 地址：0xc052b3dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void noop_add_request(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  piVar1 = *(int **)(iVar2 + 4);
  *(int **)(iVar2 + 4) = param_2;
  *param_2 = iVar2;
  param_2[1] = (int)piVar1;
  *piVar1 = (int)param_2;
  return;
}
