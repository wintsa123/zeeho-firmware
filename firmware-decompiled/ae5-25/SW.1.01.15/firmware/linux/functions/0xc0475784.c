// 功能：功能未能确认；可见对 _test_and_set_bit、HintPreloadData 的调用。
// 名称：use_mm
// 地址：0xc0475784
// 组件：Linux
// 反编译器：Ghidra 12.2

void use_mm(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_90 [128];

  iVar5 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  iVar4 = *(int *)(iVar5 + 0x17c);
  if (iVar4 == param_1) {
    *(int *)(iVar5 + 0x178) = iVar4;
    iVar2 = _test_and_set_bit(0,iVar4 + 0x158);
    if (iVar2 != 0) goto LAB_c04757cc;
  }
  else {
    piVar3 = (int *)(param_1 + 0x2c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    *(int *)(iVar5 + 0x178) = param_1;
    *(int *)(iVar5 + 0x17c) = param_1;
    _test_and_set_bit(0,param_1 + 0x158);
  }
  check_and_switch_context(param_1,iVar5);
LAB_c04757cc:
  if (iVar4 != param_1) {
    piVar3 = (int *)(iVar4 + 0x2c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __mmdrop(iVar4);
      return;
    }
  }
  return;
}
