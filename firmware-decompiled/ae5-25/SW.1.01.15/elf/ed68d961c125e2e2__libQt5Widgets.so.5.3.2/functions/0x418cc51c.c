// 功能：实现 model：处理相关业务逻辑；调用 QComboBox::model、QAbstractItemModelPrivate::staticEmptyModel、operator_new、QStandardItemModel::QStandardItemModel、setModel，根据条件分支处理，返回处理结果。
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
