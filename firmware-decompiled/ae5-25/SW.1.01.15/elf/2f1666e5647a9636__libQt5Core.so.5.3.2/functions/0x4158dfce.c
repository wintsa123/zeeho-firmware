// 功能：构造 QStringListModel 对象。
// 名称：QStringListModel
// 地址：0x4158dfce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::QStringListModel(QObject*) */

QStringListModel * __thiscall
QStringListModel::QStringListModel(QStringListModel *this,QObject *param_1)

{
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41788e40;
  *(undefined1 **)(this + 8) = QListData::shared_null;
  return this;
}
