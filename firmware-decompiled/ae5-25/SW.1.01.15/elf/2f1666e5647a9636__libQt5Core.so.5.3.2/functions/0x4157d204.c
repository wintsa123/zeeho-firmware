// 功能：析构 QAbstractItemModel 对象。
// 名称：~QAbstractItemModel
// 地址：0x4157d204
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::~QAbstractItemModel() */

QAbstractItemModel * __thiscall QAbstractItemModel::~QAbstractItemModel(QAbstractItemModel *this)

{
  ~QAbstractItemModel(this);
  operator_delete(this);
  return this;
}
