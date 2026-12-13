// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_0003cede
// 地址：0x3cede
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003cede(int *param_1,int param_2)

{
  if (param_1[1] == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_1[1] + param_1[2]) = param_2;
  }
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  param_1[1] = param_2;
  return;
}
