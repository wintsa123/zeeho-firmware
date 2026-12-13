// 功能：析构 QSortFilterProxyModel 对象。
// 名称：~QSortFilterProxyModel
// 地址：0x41587f32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::~QSortFilterProxyModel() */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::~QSortFilterProxyModel(QSortFilterProxyModel *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_417878f8;
  FUN_4158b898(iVar1 + 0x5c);
  FUN_4158b084(iVar1 + 0x5c);
  QAbstractProxyModel::~QAbstractProxyModel((QAbstractProxyModel *)this);
  return this;
}
