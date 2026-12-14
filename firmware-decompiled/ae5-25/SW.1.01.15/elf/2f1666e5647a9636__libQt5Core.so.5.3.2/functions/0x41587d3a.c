// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemModel::beginRemoveRows、QAbstractItemModel::beginRemoveColumns、FUN_4158b740、FUN_41587cdc、QAbstractItemModel::endRemoveRows，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41587d3a
// 地址：0x41587d3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41587d3a(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 QModelIndex *param_6,int param_7,char param_8)

{
  QAbstractItemModelPrivate *this;
  int unaff_r6;
  QAbstractItemModel *this_00;
  int unaff_r7;
  QModelIndex aQStack_2c [4];
  int iStack_28;

  this_00 = *(QAbstractItemModel **)(param_1 + 4);
  iStack_28 = param_4;
  if (param_8 != '\0') {
    if (param_7 == 2) {
      QAbstractItemModel::beginRemoveRows(this_00,param_6,param_4,param_5);
    }
    else {
      QAbstractItemModel::beginRemoveColumns(this_00,param_6,param_4,param_5);
    }
  }
  FUN_4158b740(param_3,param_4,(param_5 - param_4) + 1);
  FUN_41587cdc(param_1,param_3,param_2);
  if (param_8 == '\0') {
    return;
  }
  if (param_7 == 2) {
    QAbstractItemModel::endRemoveRows(this_00);
    return;
  }
  this = *(QAbstractItemModelPrivate **)(this_00 + 4);
  FUN_41580e5a(aQStack_2c,this + 0x40);
  QAbstractItemModelPrivate::columnsRemoved(this,aQStack_2c,unaff_r6,unaff_r7);
  QAbstractItemModel::columnsRemoved(this_00,aQStack_2c,unaff_r6,unaff_r7,0);
  return;
}
