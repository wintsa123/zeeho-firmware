// 功能：将调用转交给 modelAboutToBeReset。
// 名称：beginResetModel
// 地址：0x4157ce5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::beginResetModel() */

void __thiscall QAbstractItemModel::beginResetModel(QAbstractItemModel *this)

{
  modelAboutToBeReset(this,0);
  return;
}
