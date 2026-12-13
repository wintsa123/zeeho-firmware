// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ip6_dst_ifdown
// 地址：0xc06a425c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_dst_ifdown(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 200);
  if (param_2 == DAT_c082e38c || piVar3 == (int *)0x0) {
    return;
  }
  if (*piVar3 == param_2) {
    iVar4 = *(int *)(DAT_c082e38c + 0x1c4);
    if (iVar4 != 0) {
      piVar2 = (int *)(iVar4 + 0x74);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    if (iVar4 != 0) {
      *(int *)(param_1 + 200) = iVar4;
      piVar2 = piVar3 + 0x1d;
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        in6_dev_finish_destroy(piVar3);
        return;
      }
    }
  }
  return;
}
