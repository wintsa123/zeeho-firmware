// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4194afda、QAbstractItemModel::beginMoveRows、FUN_4194b204、QListData::move、QAbstractItemModel::endMoveRows，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41949c62
// 地址：0x41949c62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41949c62(QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  QModelIndex *pQVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((param_2 != param_3) && (-1 < param_2)) {
    pQVar2 = param_1 + 8;
    iVar1 = FUN_4194afda(pQVar2);
    if ((param_2 < iVar1) && ((-1 < param_3 && (param_3 <= iVar1)))) {
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      local_28 = 0xffffffff;
      uStack_24 = 0xffffffff;
      local_20 = 0;
      uStack_1c = 0;
      iVar1 = QAbstractItemModel::beginMoveRows
                        (param_1,(int)&local_38,param_2,(QModelIndex *)param_2,(int)&local_28);
      if (iVar1 != 0) {
        FUN_4194b204(pQVar2);
        QListData::move((int)pQVar2,param_2);
        QAbstractItemModel::endMoveRows();
      }
    }
  }
  return;
}
