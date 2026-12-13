// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：deactivate_super
// 地址：0xc0494308
// 组件：Linux
// 反编译器：Ghidra 12.2

void deactivate_super(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x54);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == 1) goto LAB_c0494332;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
LAB_c0494332:
  if (iVar2 == 1) {
    down_write(param_1 + 0x44);
    deactivate_locked_super(param_1);
    return;
  }
  return;
}
