// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：regmap_async_complete_cb
// 地址：0xc058c878
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_async_complete_cb(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = param_1[2];
  piVar2 = (int *)param_1[1];
  iVar3 = *param_1;
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  iVar3 = *(int *)(iVar1 + 0x68);
  *(int **)(iVar3 + 4) = param_1;
  *param_1 = iVar3;
  param_1[1] = iVar1 + 0x68;
  *(int **)(iVar1 + 0x68) = param_1;
  if (param_2 != 0) {
    *(int *)(iVar1 + 0x70) = param_2;
  }
  if (iVar1 + 0x60 == *(int *)(iVar1 + 0x60)) {
    __wake_up(iVar1 + 0x58,3,1,0);
    return;
  }
  return;
}
