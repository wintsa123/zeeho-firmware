// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ipv4_sysctl_rtcache_flush
// 地址：0xc064fcc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv4_sysctl_rtcache_flush(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1c);
  if (param_2 == 0) {
    return 0xffffffea;
  }
  piVar2 = (int *)(iVar3 + 0x2b0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  piVar2 = (int *)(iVar3 + 0x8a4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return 0;
}
