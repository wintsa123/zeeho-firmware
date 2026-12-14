// 功能：把 list_lru 中的对象移动到调用者指定链表：list_move 后递减 nr_items，对象仍被引用供 shrinker 后续释放。
// 名称：list_lru_isolate_move
// 地址：0xc0478cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void list_lru_isolate_move(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  iVar2 = *param_3;
  *(int **)(iVar2 + 4) = param_2;
  *param_2 = iVar2;
  param_2[1] = (int)param_3;
  *param_3 = (int)param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return;
}
