// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::update、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_4192ee40、QBitArray::resize、FUN_4191feca，操作全局量 LAB_4192dbf8，根据条件分支处理，包含循环遍历。
// 名称：FUN_4192daec
// 地址：0x4192daec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192daec(int param_1)

{
  bool bVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  QHeaderView *this;
  code *pcVar6;
  QBitArray aQStack_34 [4];
  int local_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  this = *(QHeaderView **)(param_1 + 4);
  QWidget::update(*(QWidget **)(param_1 + 0x150));
  if (*(int *)(*(int *)(param_1 + 0x32c) + 0xc) != *(int *)(*(int *)(param_1 + 0x32c) + 8)) {
    piVar5 = *(int **)(param_1 + 0x18c);
    pcVar6 = *(code **)(*piVar5 + 0x3c);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x1f0));
    iVar3 = (*pcVar6)(piVar5,pQVar2);
    if (iVar3 != 0) {
      piVar5 = *(int **)(param_1 + 0x18c);
      pcVar6 = *(code **)(*piVar5 + 0x40);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(param_1 + 0x1f0));
      iVar3 = (*pcVar6)(piVar5,pQVar2);
      if (iVar3 != 0) {
        iVar3 = 0;
        FUN_4192ee40(aQStack_34,param_1);
        QBitArray::resize((int)aQStack_34);
        do {
          iVar4 = *(int *)(param_1 + 0x32c);
          if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar3) {
            bVar1 = false;
LAB_4192dbf8:
            local_30 = *(int *)(param_1 + 0x32c);
            *(undefined4 **)(param_1 + 0x32c) = &QListData::shared_null;
            FUN_4191feca(&local_30);
            for (iVar3 = 0; iVar4 = FUN_4192ec98(aQStack_34), iVar3 < iVar4; iVar3 = iVar3 + 1) {
              iVar4 = QBitArray::testBit(aQStack_34,iVar3);
              if (iVar4 != 0) {
                QHeaderView::setSectionHidden(this,iVar3,false);
              }
            }
            if (bVar1) {
              QHeaderView::initializeSections(this);
            }
            FUN_41873c34(aQStack_34);
            return;
          }
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)
                              (iVar4 + 0x10 + (*(int *)(iVar4 + 8) + iVar3) * 4));
          local_30 = *(int *)pQVar2;
          local_2c = *(int *)(pQVar2 + 4);
          uStack_28 = *(undefined4 *)(pQVar2 + 8);
          uStack_24 = *(undefined4 *)(pQVar2 + 0xc);
          iVar4 = FUN_418cd85a(&local_30);
          if (iVar4 == 0) {
            iVar4 = FUN_4192eda0(param_1);
            if (iVar4 != *(int *)(*(int *)(param_1 + 0x338) + 4)) {
              bVar1 = true;
              goto LAB_4192dbf8;
            }
          }
          else {
            if (*(int *)(param_1 + 0x2a4) == 1) {
              iVar4 = local_2c;
            }
            else {
              iVar4 = local_30;
            }
            QHeaderView::setSectionHidden(this,iVar4,true);
            QBitArray::clearBit(aQStack_34,iVar4);
          }
          iVar3 = iVar3 + 1;
        } while( true );
      }
    }
  }
  iVar3 = FUN_4192eda0(param_1);
  if (iVar3 != *(int *)(*(int *)(param_1 + 0x338) + 4)) {
    QHeaderView::initializeSections(this);
  }
  local_30 = *(int *)(param_1 + 0x32c);
  *(undefined4 **)(param_1 + 0x32c) = &QListData::shared_null;
  FUN_4191feca(&local_30);
  return;
}
