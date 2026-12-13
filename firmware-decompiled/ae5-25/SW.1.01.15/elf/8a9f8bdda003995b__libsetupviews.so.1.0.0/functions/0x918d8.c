// 功能：析构 SetupBongioviModel 对象。
// 名称：~SetupBongioviModel
// 地址：0x918d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::~SetupBongioviModel() */

SetupBongioviModel * __thiscall SetupBongioviModel::~SetupBongioviModel(SetupBongioviModel *this)

{
  *(undefined ***)this = &PTR_metaObject_0018a3b4;
  QList<QString>::~QList((QList<QString> *)(this + 0x10));
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return this;
}
