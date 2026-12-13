// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 4 处的操作。
// 名称：rtw_list_insert_tail
// 地址：0x67522
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_list_insert_tail(int *param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 4);
  *(int **)(param_2 + 4) = param_1;
  *param_1 = param_2;
  param_1[1] = (int)piVar1;
  *piVar1 = (int)param_1;
  return;
}
