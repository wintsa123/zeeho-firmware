// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：packet_mm_close
// 地址：0xc06c04d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void packet_mm_close(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x78) + 0x14);
  if (iVar3 != 0) {
    piVar2 = (int *)(iVar3 + 0x314);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
  }
  return;
}
