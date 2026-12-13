// 功能：析构 ComDeviceModel 对象。
// 名称：~ComDeviceModel
// 地址：0x41e9fbe4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::~ComDeviceModel() */

ComDeviceModel * __thiscall ComDeviceModel::~ComDeviceModel(ComDeviceModel *this)

{
  *(undefined ***)this = &PTR_metaObject_41f04f30;
  QString::~QString((QString *)(this + 0x14));
  QList<ComDeviceInfo>::~QList((QList<ComDeviceInfo> *)(this + 8));
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return this;
}
