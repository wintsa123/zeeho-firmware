// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：pagemap_release
// 地址：0xc04c2830
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pagemap_release(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_2 + 0x78) == 0) {
    return 0;
  }
  piVar3 = (int *)(*(int *)(param_2 + 0x78) + 0x2c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __mmdrop();
  }
  return 0;
}
