// 功能：在 sma->undo_list 中查找 pid 对应的 sem_undo 记录：命中后从链表摘除并移到链表头（LRU），返回该 undo 结构。
// 名称：lookup_undo
// 地址：0xc04fc8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int lookup_undo(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar1 == piVar2) {
      return 0;
    }
    if (param_2 == piVar2[7]) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 != (int *)0x0) {
    piVar4 = (int *)piVar2[1];
    iVar3 = *piVar2;
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    piVar2[1] = 0x200;
    iVar3 = *(int *)(param_1 + 4);
    *piVar2 = iVar3;
    piVar2[1] = (int)piVar1;
    *(int **)(param_1 + 4) = piVar2;
    *(int **)(iVar3 + 4) = piVar2;
  }
  return (int)piVar2;
}
