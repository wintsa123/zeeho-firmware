// 功能：功能未能确认；可见将 param_1 写入 param_3 偏移 4 处的操作。
// 名称：ListAdd
// 地址：0x18cb0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void ListAdd(int *param_1,int *param_2,int param_3)

{
  *(int **)(param_3 + 4) = param_1;
  *param_1 = param_3;
  param_1[1] = (int)param_2;
  *param_2 = (int)param_1;
  return;
}
