// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：consume_skb
// 地址：0xc061b7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void consume_skb(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xb0) != 1) {
    piVar3 = (int *)(param_1 + 0xb0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  skb_release_all(param_1);
  kfree_skbmem(param_1);
  return;
}
