// 功能：构造 QDirModel 对象。
// 名称：QDirModel
// 地址：0x41946938
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::QDirModel(QDirModelPrivate&, QObject*) */

QDirModel * __thiscall
QDirModel::QDirModel(QDirModel *this,QDirModelPrivate *param_1,QObject *param_2)

{
  QAbstractItemModel::QAbstractItemModel
            ((QAbstractItemModel *)this,(QAbstractItemModelPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2da30;
  FUN_41946804(*(undefined4 *)(this + 4));
  return this;
}
