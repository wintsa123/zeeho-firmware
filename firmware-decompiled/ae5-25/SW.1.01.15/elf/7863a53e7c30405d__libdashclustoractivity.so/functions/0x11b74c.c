// 功能：构造 ListModel 对象。
// 名称：ListModel
// 地址：0x11b74c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::ListModel(QObject*) */

ListModel * __thiscall ListModel::ListModel(ListModel *this,QObject *param_1)

{
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212b5f0;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  return this;
}
