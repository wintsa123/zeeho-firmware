// 功能：析构 QAbstractProxyModel 对象。
// 名称：~QAbstractProxyModel
// 地址：0x415813f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::~QAbstractProxyModel() */

QAbstractProxyModel * __thiscall
QAbstractProxyModel::~QAbstractProxyModel(QAbstractProxyModel *this)

{
  ~QAbstractProxyModel(this);
  operator_delete(this);
  return this;
}
