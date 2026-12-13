// 功能：功能未能确认；可见对 QAbstractItemModelPrivate::staticEmptyModel、QStandardItemModel::QStandardItemModel 的调用。
// 名称：model
// 地址：0x418cc51c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::model() const */

undefined4 __thiscall QComboBox::model(QComboBox *this)

{
  int iVar1;
  QStandardItemModel *this_00;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar2 = *(int *)(iVar3 + 0x100);
  iVar1 = QAbstractItemModelPrivate::staticEmptyModel();
  if (iVar2 == iVar1) {
    this_00 = operator_new(8);
    QStandardItemModel::QStandardItemModel(this_00,0,1,(QObject *)this);
    setModel(this,(QAbstractItemModel *)this_00);
  }
  return *(undefined4 *)(iVar3 + 0x100);
}
