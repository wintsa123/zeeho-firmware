// 功能：xfrm 策略查找包装：调用 xfrm_policy_lookup_bytype，命中时原子递增策略引用。
// 名称：xfrm_policy_lookup
// 地址：0xc068cfd0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_policy_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (param_5 != 0) {
    piVar3 = (int *)(param_5 + -0x1c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      xfrm_policy_destroy(param_5 + -0x2c);
    }
  }
  uVar2 = xfrm_policy_lookup_bytype_constprop_0(param_1,param_2,param_3,param_4);
  if ((uVar2 != 0) && (uVar2 < 0xfffff001)) {
    piVar3 = (int *)(uVar2 + 0x10);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    uVar2 = uVar2 + 0x2c;
  }
  return uVar2;
}
