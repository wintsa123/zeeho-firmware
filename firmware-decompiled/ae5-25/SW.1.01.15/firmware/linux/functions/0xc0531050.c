// 功能：从优先级有序 plist 中删除指定节点并维护链表连接
// 名称：plist_del
// 地址：0xc0531050
// 组件：Linux
// 反编译器：Ghidra 12.2

void plist_del(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar4 = param_1 + 4;
  if (iVar4 != *(int *)(param_1 + 4)) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != param_2) {
      iVar5 = *(int *)(iVar2 + -8);
      iVar1 = iVar2 + -8;
      bVar6 = iVar1 == iVar5;
      if (bVar6) {
        iVar5 = *(int *)(param_1 + 4);
      }
      if (bVar6) {
        *(int *)(iVar5 + 4) = iVar1;
        *(int *)(iVar2 + -8) = iVar5;
        *(int *)(iVar2 + -4) = iVar4;
        *(int *)(param_1 + 4) = iVar1;
      }
    }
    iVar2 = *(int *)(param_1 + 4);
    piVar3 = *(int **)(param_1 + 8);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int *)(param_1 + 4) = iVar4;
    *(int *)(param_1 + 8) = iVar4;
  }
  piVar3 = *(int **)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0xc);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  *(int *)(param_1 + 0xc) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = param_1 + 0xc;
  return;
}
