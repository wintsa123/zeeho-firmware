// 功能：功能未能确认；可见对 QMapDataBase::freeTree、QMapDataBase::freeData 的调用。
// 名称：FUN_4188b090
// 地址：0x4188b090
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188b090(QMapNodeBase *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_41874842(iVar1);
    QMapDataBase::freeTree(param_1,iVar1);
  }
  QMapDataBase::freeData((QMapDataBase *)param_1);
  return;
}
