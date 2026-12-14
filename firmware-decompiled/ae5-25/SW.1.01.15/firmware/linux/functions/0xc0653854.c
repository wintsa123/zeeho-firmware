// 功能：递减 IPv4 分片队列引用计数，计数归零时调用 inet_frag_destroy 释放队列及其匹配的 peer 资源。
// 名称：ipq_put
// 地址：0xc0653854
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipq_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x48);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    inet_frag_destroy();
    return;
  }
  return;
}
