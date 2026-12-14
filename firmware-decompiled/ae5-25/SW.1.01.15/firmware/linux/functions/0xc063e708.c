// 功能：从 qdisc 类散列表移除类节点：通过节点的 pprev/next 指针摘链并修正后继的 pprev，清空节点链接并把散列表元素计数减一。
// 名称：qdisc_class_hash_remove
// 地址：0xc063e708
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_hash_remove(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  piVar1 = *(int **)(param_2 + 8);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  *(undefined4 *)(param_2 + 4) = 0x100;
  *(undefined4 *)(param_2 + 8) = 0x200;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return;
}
