// 功能：析构 QAbstractTableModel 对象。
// 名称：~QAbstractTableModel
// 地址：0x4157d238
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTableModel::~QAbstractTableModel() */

QAbstractTableModel * __thiscall
QAbstractTableModel::~QAbstractTableModel(QAbstractTableModel *this)

{
  *(undefined ***)this = &PTR_metaObject_41788c6c;
  QAbstractItemModel::~QAbstractItemModel((QAbstractItemModel *)this);
  return this;
}
