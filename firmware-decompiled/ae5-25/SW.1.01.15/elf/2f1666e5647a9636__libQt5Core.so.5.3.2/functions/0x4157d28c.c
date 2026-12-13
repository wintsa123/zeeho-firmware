// 功能：析构 QAbstractListModel 对象。
// 名称：~QAbstractListModel
// 地址：0x4157d28c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::~QAbstractListModel() */

QAbstractListModel * __thiscall QAbstractListModel::~QAbstractListModel(QAbstractListModel *this)

{
  ~QAbstractListModel(this);
  operator_delete(this);
  return this;
}
