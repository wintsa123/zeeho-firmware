// 功能：析构 QStandardItemModel 对象。
// 名称：~QStandardItemModel
// 地址：0x41bba600
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::~QStandardItemModel() */

QStandardItemModel * __thiscall QStandardItemModel::~QStandardItemModel(QStandardItemModel *this)

{
  ~QStandardItemModel(this);
  operator_delete(this);
  return this;
}
