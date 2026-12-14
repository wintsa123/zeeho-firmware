// 功能：向 list_lru 添加对象：按对象所在 node 取对应 lru 锁，若 item 为空则加入链表、递增 nr_items 并在首次非空时置 active node 标志，返回是否新增。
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
