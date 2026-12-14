// 功能：隔离 list_lru 链表中的对象：若 item 非空则 list_del_init 并从该 node 的 nr_items 中扣除，返回 true/false，供 shrinker 持锁取项。
// 名称：list_lru_isolate
// 地址：0xc0478cb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void list_lru_isolate(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return;
}
