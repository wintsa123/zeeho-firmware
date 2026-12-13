// 功能：在链表游标之前插入节点，维护双向链接、所属链表与节点计数。
// 名称：FUN_0803d8c8
// 地址：0x803d8c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d8c8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  *(int *)(param_2 + 4) = iVar2;
  iVar1 = *(int *)(iVar2 + 8);
  *(int *)(param_2 + 8) = iVar1;
  *(int *)(iVar1 + 4) = param_2;
  *(int *)(iVar2 + 8) = param_2;
  *(int **)(param_2 + 0x10) = param_1;
  *param_1 = *param_1 + 1;
  return;
}
