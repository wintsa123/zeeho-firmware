// 功能：析构 QAbstractItemModel 对象。
// 名称：~QAbstractItemModel
// 地址：0x4157d1dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::~QAbstractItemModel() */

QAbstractItemModel * __thiscall QAbstractItemModel::~QAbstractItemModel(QAbstractItemModel *this)

{
  *(undefined ***)this = &PTR_metaObject_41788bac;
  FUN_4157fecc(*(undefined4 *)(this + 4));
  QObject::~QObject((QObject *)this);
  return this;
}
