// 功能：noop 电梯的合并请求回调：空实现，noop 调度器无需在合并时维护队列顺序。
// 名称：noop_merged_requests
// 地址：0xc052b3cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void noop_merged_requests(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_3;
  piVar2 = (int *)param_3[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_3 = (int)param_3;
  param_3[1] = (int)param_3;
  return;
}
