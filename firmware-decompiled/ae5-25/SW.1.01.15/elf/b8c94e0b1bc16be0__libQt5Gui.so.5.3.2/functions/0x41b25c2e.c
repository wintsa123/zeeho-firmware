// 功能：功能未能确认；可见对 QMapDataBase::createData、QMapDataBase::recalcMostLeftNode 的调用。
// 名称：FUN_41b25c2e
// 地址：0x41b25c2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b25c2e(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  iVar1 = QMapDataBase::createData();
  if (*(int *)(*param_1 + 0xc) != 0) {
    puVar2 = (uint *)FUN_41b25bc6(*(int *)(*param_1 + 0xc),iVar1);
    uVar4 = *puVar2;
    *(uint **)(iVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | iVar1 + 8U;
  }
  iVar3 = FUN_41ad6ab4(*param_1);
  if (iVar3 == 0) {
    FUN_41b258a6(*param_1);
  }
  *param_1 = iVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
