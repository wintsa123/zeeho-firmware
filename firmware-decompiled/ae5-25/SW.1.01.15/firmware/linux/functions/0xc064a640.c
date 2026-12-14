// 功能：释放 netfilter 队列条目持有的引用：递减入/出网络设备引用计数，递减关联 socket 的 sk_refcnt，归零时 sk_free。
// 名称：nf_queue_entry_release_refs
// 地址：0xc064a640
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_queue_entry_release_refs(int param_1)

{
  bool bVar1;
  _STACK *p_Var2;
  int *piVar3;
  int iVar4;
  _STACK *p_Var5;

  if (*(int *)(param_1 + 0x1c) != 0) {
    disableIRQinterrupts();
    piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + 0x29c);
    *piVar3 = *piVar3 + -1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    disableIRQinterrupts();
    piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 0x29c);
    *piVar3 = *piVar3 + -1;
  }
  p_Var2 = *(_STACK **)(param_1 + 0x24);
  if (p_Var2 != (_STACK *)0x0) {
    p_Var5 = p_Var2 + 5;
    HintPreloadData(p_Var5);
    do {
      ExclusiveAccess(p_Var5);
      iVar4 = p_Var5->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var5);
    } while (!bVar1);
    p_Var5->num = iVar4;
    if (iVar4 == 0) {
      sk_free(p_Var2);
      return;
    }
  }
  return;
}
