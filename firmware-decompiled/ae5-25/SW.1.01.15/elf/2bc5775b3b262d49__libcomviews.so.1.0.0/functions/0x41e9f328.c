// 功能：构造 ComListModel 对象。
// 名称：ComListModel
// 地址：0x41e9f328
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListModel::ComListModel(QObject*) */

ComListModel * __thiscall ComListModel::ComListModel(ComListModel *this,QObject *param_1)

{
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41f04e70;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  return this;
}
