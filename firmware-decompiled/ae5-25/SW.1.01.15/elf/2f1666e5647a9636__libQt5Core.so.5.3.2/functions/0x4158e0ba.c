// 功能：构造 QStringListModel 对象。
// 名称：QStringListModel
// 地址：0x4158e0ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::QStringListModel(QStringList const&, QObject*) */

QStringListModel * __thiscall
QStringListModel::QStringListModel(QStringListModel *this,QStringList *param_1,QObject *param_2)

{
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_2);
  *(undefined ***)this = &PTR_metaObject_41788e40;
  FUN_414e5ca0(this + 8,param_1);
  return this;
}
