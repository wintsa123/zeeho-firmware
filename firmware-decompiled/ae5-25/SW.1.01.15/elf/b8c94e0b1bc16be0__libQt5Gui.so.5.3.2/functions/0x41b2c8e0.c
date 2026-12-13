// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41b2c8e0
// 地址：0x41b2c8e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2c8e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    pQVar4 = (QArrayData *)*param_1;
    iVar1 = *(int *)(pQVar4 + 4);
    iVar2 = *(int *)(pQVar4 + 0xc);
    for (pQVar3 = pQVar4 + iVar2; pQVar3 != pQVar4 + iVar2 + iVar1 * 8; pQVar3 = pQVar3 + 8) {
      FUN_41ada9e8(pQVar3 + 4);
      FUN_41ad6ade(pQVar3);
    }
    QArrayData::deallocate(pQVar4,8,4);
  }
  return param_1;
}
