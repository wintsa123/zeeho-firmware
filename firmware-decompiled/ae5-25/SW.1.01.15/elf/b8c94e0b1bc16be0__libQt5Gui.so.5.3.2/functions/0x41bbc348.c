// 功能：实现 insertRow：设置、写入或发送数据；调用 QStandardItemModel::insertRow、invisibleRootItem、QStandardItem::columnCount、QStandardItem::setColumnCount、FUN_41bbb756，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertRow
// 地址：0x41bbc348
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::insertRow(int, QList<QStandardItem*> const&) */

void __thiscall QStandardItemModel::insertRow(QStandardItemModel *this,int param_1,QList *param_2)

{
  int iVar1;
  QStandardItem *this_00;
  int iVar2;
  undefined4 uVar3;

  this_00 = (QStandardItem *)invisibleRootItem(this);
  if (param_1 < 0) {
    return;
  }
  uVar3 = *(undefined4 *)(this_00 + 4);
  iVar1 = QStandardItem::columnCount(this_00);
  iVar2 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
  if (iVar1 < iVar2) {
    QStandardItem::setColumnCount(this_00,iVar2);
  }
  FUN_41bbb756(uVar3,param_1,1,param_2);
  return;
}
