// 功能：功能未能确认；可见对 QAbstractItemModel 的调用。
// 名称：FUN_4157ff5c
// 地址：0x4157ff5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractItemModel * FUN_4157ff5c(QAbstractItemModel *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41787688;
  QAbstractItemModel::~QAbstractItemModel(param_1);
  return param_1;
}
