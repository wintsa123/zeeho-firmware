// 功能：功能未能确认；可见对 QMapDataBase::freeTree、QMapDataBase::freeData 的调用。
// 名称：FUN_000130e2
// 地址：0x130e2
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000130e2(undefined4 *param_1)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = FUN_00012f9a(*param_1);
  if (iVar1 == 0) {
    pQVar2 = (QMapNodeBase *)*param_1;
    if (*(int *)(pQVar2 + 0xc) != 0) {
      FUN_000130be();
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return param_1;
}
