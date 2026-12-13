// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：workingset_eviction
// 地址：0xc0478f08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint workingset_eviction(void)

{
  bool bVar1;
  uint uVar2;

  HintPreloadData(0xc0834518);
  do {
    ExclusiveAccess(0xc0834518);
    uVar2 = DAT_c0834518 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc0834518);
  } while (!bVar1);
  DAT_c0834518 = uVar2;
  return (uVar2 >> (DAT_c0800958 & 0xff) | DAT_c08344a4) << 2 | 2;
}
