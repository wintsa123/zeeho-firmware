// 功能：实现 beginRemoveColumns：清理、释放相关资源或注销对象；调用 QAbstractItemModel::beginRemoveColumns、FUN_41580dfc、columnsAboutToBeRemoved、QAbstractItemModelPrivate::columnsAboutToBeRemoved，读写参数对象字段，返回处理结果。
// 名称：beginRemoveColumns
// 地址：0x4157e638
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::beginRemoveColumns(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemModel::beginRemoveColumns
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3)

{
  QAbstractItemModelPrivate *this_00;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  int iStack_28;
  undefined1 local_24;

  this_00 = *(QAbstractItemModelPrivate **)(this + 4);
  local_3c = *(undefined4 *)param_1;
  uStack_38 = *(undefined4 *)(param_1 + 4);
  uStack_34 = *(undefined4 *)(param_1 + 8);
  uStack_30 = *(undefined4 *)(param_1 + 0xc);
  local_24 = 0;
  local_2c = param_2;
  iStack_28 = param_3;
  FUN_41580dfc(this_00 + 0x40,&local_3c);
  columnsAboutToBeRemoved(this,param_1,param_2,param_3,0);
  QAbstractItemModelPrivate::columnsAboutToBeRemoved(this_00,param_1,param_2,param_3);
  return;
}
