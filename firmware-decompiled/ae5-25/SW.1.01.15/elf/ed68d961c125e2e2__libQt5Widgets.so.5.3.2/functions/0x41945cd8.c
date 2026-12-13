// 功能：析构 QDirModel 对象。
// 名称：~QDirModel
// 地址：0x41945cd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::~QDirModel() */

QDirModel * __thiscall QDirModel::~QDirModel(QDirModel *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2da30;
  QAbstractItemModel::~QAbstractItemModel((QAbstractItemModel *)this);
  return this;
}
