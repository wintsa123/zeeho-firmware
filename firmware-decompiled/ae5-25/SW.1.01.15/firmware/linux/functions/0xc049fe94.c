// 功能：功能未能确认；可见对 mmiocpy、HintPreloadData 的调用。
// 名称：take_dentry_name_snapshot
// 地址：0xc049fe94
// 组件：Linux
// 反编译器：Ghidra 12.2

void take_dentry_name_snapshot(undefined4 *param_1,int param_2)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;

  pvVar2 = *(void **)(param_2 + 0x20);
  if (pvVar2 == (void *)(param_2 + 0x2c)) {
    pvVar2 = mmiocpy(param_1 + 1,pvVar2,*(int *)(param_2 + 0x1c) + 1);
    *param_1 = pvVar2;
    return;
  }
  piVar3 = (int *)((int)pvVar2 + -8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  *param_1 = pvVar2;
  return;
}
