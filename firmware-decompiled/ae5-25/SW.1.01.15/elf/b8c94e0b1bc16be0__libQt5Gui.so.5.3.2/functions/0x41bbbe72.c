// 功能：功能未能确认；可见对 rowCount、setRowCount 的调用。
// 名称：insertColumn
// 地址：0x41bbbe72
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::insertColumn(int, QList<QStandardItem*> const&) */

void __thiscall QStandardItem::insertColumn(QStandardItem *this,int param_1,QList *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 < 0) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = rowCount(this);
  iVar2 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
  if (iVar1 < iVar2) {
    setRowCount(this,iVar2);
  }
  FUN_41bbb90e(uVar3,param_1,1,param_2);
  return;
}
