// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：FT_List_Add
// 地址：0x1bd28
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_List_Add(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_1[1];
  *param_2 = iVar1;
  param_2[1] = 0;
  if (iVar1 == 0) {
    *param_1 = (int)param_2;
    param_1[1] = (int)param_2;
    return;
  }
  *(int **)(iVar1 + 4) = param_2;
  param_1[1] = (int)param_2;
  return;
}
