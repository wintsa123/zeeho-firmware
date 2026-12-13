// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：simple_xattr_list_add
// 地址：0xc04a9954
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_xattr_list_add(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = (int)param_1;
  *param_1 = (int)param_2;
  return;
}
