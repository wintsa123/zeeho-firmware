// 功能：析构 QStandardItemModel 对象。
// 名称：~QStandardItemModel
// 地址：0x41bba5de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::~QStandardItemModel() */

QStandardItemModel * __thiscall QStandardItemModel::~QStandardItemModel(QStandardItemModel *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf2f0c;
  QAbstractItemModel::~QAbstractItemModel((QAbstractItemModel *)this);
  return this;
}
