// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 4 处的操作。
// 名称：list_lru_add
// 地址：0xc0478c60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 list_lru_add(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  if (param_2 == (int *)*param_2) {
    piVar1 = *(int **)(iVar2 + 4);
    *(int **)(iVar2 + 4) = param_2;
    *param_2 = iVar2;
    param_2[1] = (int)piVar1;
    *piVar1 = (int)param_2;
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    return 1;
  }
  return 0;
}
