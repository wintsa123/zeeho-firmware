// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：tcp_drop
// 地址：0xc065fdcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_drop(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  piVar2 = (int *)(param_1 + 0xa8);
  uVar3 = (uint)*(ushort *)(*(int *)(param_2 + 0xa0) + 4);
  HintPreloadData(piVar2);
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + uVar3;
  __kfree_skb(param_2);
  return;
}
