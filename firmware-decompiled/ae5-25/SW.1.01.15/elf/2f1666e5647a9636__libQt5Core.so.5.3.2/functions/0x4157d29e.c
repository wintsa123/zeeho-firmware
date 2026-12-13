// 功能：功能未能确认；可见对 QMetaObject::invokeMethod、modelReset 的调用。
// 名称：endResetModel
// 地址：0x4157d29e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::endResetModel() */

void __thiscall QAbstractItemModel::endResetModel(QAbstractItemModel *this)

{
  FUN_4157fecc(*(undefined4 *)(this + 4));
  QMetaObject::invokeMethod(this,"resetInternalData",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  modelReset(this,0);
  return;
}
