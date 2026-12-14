// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192ec98、QBitArray::testBit、FUN_4186e0fe、QPersistentModelIndex::operator_cast_to_QModelIndex_、QItemSelectionModel::isColumnSelected，操作全局量 LAB_4192b482、LAB_4192b48e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192b424
// 地址：0x4192b424
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4192b424(int param_1,QModelIndex *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QBitArray *this;
  int iVar3;
  int iVar4;

  iVar3 = (int)param_2 * 2;
  if (iVar3 < 0) {
    return 0;
  }
  this = (QBitArray *)(param_1 + 700);
  iVar1 = FUN_4192ec98(this);
  if (iVar1 <= iVar3) {
    return 0;
  }
  iVar1 = QBitArray::testBit(this,iVar3);
  iVar4 = iVar3 + 1;
  if (iVar1 != 0) {
    uVar2 = QBitArray::testBit(this,iVar4);
    return uVar2;
  }
  iVar1 = FUN_4186e0fe(param_1 + 0x1a0);
  if (*(int *)(param_1 + 0x2a4) == 1) {
    if (iVar1 != 0) {
      QPersistentModelIndex::operator_cast_to_QModelIndex_
                ((QPersistentModelIndex *)(param_1 + 0x1f0));
      iVar1 = QItemSelectionModel::isColumnSelected(iVar1,param_2);
LAB_4192b482:
      if (iVar1 != 0) {
        QBitArray::setBit(this,iVar4);
        uVar2 = 1;
        goto LAB_4192b48e;
      }
    }
  }
  else if (iVar1 != 0) {
    QPersistentModelIndex::operator_cast_to_QModelIndex_((QPersistentModelIndex *)(param_1 + 0x1f0))
    ;
    iVar1 = QItemSelectionModel::isRowSelected(iVar1,param_2);
    goto LAB_4192b482;
  }
  QBitArray::clearBit(this,iVar4);
  uVar2 = 0;
LAB_4192b48e:
  QBitArray::setBit(this,iVar3);
  return uVar2;
}
