// 功能：实现 endRemoveColumns：清理、释放相关资源或注销对象；调用 QAbstractItemModel::endRemoveColumns、FUN_41580e5a、QAbstractItemModelPrivate::columnsRemoved、columnsRemoved，返回处理结果。
// 名称：endRemoveColumns
// 地址：0x4157fb60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::endRemoveColumns() */

void __thiscall QAbstractItemModel::endRemoveColumns(QAbstractItemModel *this)

{
  QAbstractItemModelPrivate *this_00;
  QModelIndex aQStack_2c [16];
  int local_1c;
  int iStack_18;

  this_00 = *(QAbstractItemModelPrivate **)(this + 4);
  FUN_41580e5a(aQStack_2c,this_00 + 0x40);
  QAbstractItemModelPrivate::columnsRemoved(this_00,aQStack_2c,local_1c,iStack_18);
  columnsRemoved(this,aQStack_2c,local_1c,iStack_18,0);
  return;
}
