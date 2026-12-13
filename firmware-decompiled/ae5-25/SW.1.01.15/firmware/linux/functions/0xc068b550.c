// 功能：功能未能确认；可见对 xfrm_bundle_ok、HintPreloadData 的调用。
// 名称：xfrm_bundle_flo_get
// 地址：0xc068b550
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_bundle_flo_get(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + -4) == 0) {
    if (0 < *(int *)(param_1 + 0x10)) {
      return 0;
    }
  }
  else if (((int)((uint)*(ushort *)(param_1 + -0xb0) << 0x17) < 0) ||
          (iVar2 = xfrm_bundle_ok(param_1 + -0xe0), iVar2 == 0)) {
    return 0;
  }
  piVar3 = (int *)(param_1 + -0xa0);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return param_1;
}
