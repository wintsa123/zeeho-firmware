// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：unix_peer_get
// 地址：0xc0694a38
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_peer_get(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x1ec) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x1ec) + 100);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
