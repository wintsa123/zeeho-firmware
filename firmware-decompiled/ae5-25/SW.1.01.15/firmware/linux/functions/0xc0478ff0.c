// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：workingset_activation
// 地址：0xc0478ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

void workingset_activation(void)

{
  bool bVar1;

  HintPreloadData(0xc0834518);
  do {
    ExclusiveAccess(0xc0834518);
    bVar1 = (bool)hasExclusiveAccess(0xc0834518);
  } while (!bVar1);
  DAT_c0834518 = DAT_c0834518 + 1;
  return;
}
