// 功能：功能未能确认；可见对 columnCount、setColumnCount 的调用。
// 名称：insertRow
// 地址：0x41bbc2f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::insertRow(int, QList<QStandardItem*> const&) */

void __thiscall QStandardItem::insertRow(QStandardItem *this,int param_1,QList *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 < 0) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = columnCount(this);
  iVar2 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
  if (iVar1 < iVar2) {
    setColumnCount(this,iVar2);
  }
  FUN_41bbb756(uVar3,param_1,1,param_2);
  return;
}
