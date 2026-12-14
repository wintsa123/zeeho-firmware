// 功能：实现 endInsertColumns：设置、写入或发送数据；调用 QAbstractItemModel::endInsertColumns、FUN_41580e5a、QAbstractItemModelPrivate::columnsInserted、columnsInserted，返回处理结果。
// 名称：endInsertColumns
// 地址：0x4157f990
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::endInsertColumns() */

void __thiscall QAbstractItemModel::endInsertColumns(QAbstractItemModel *this)

{
  QAbstractItemModelPrivate *this_00;
  QModelIndex aQStack_2c [16];
  int local_1c;
  int iStack_18;

  this_00 = *(QAbstractItemModelPrivate **)(this + 4);
  FUN_41580e5a(aQStack_2c,this_00 + 0x40);
  QAbstractItemModelPrivate::columnsInserted(this_00,aQStack_2c,local_1c,iStack_18);
  columnsInserted(this,aQStack_2c,local_1c,iStack_18,0);
  return;
}
