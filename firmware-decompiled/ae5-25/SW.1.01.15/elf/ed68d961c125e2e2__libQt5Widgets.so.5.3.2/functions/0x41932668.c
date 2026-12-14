// 功能：实现 scrollTo：处理相关业务逻辑；调用 QListView::scrollTo、FUN_418cd89c、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、QRect::contains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollTo
// 地址：0x41932668
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::scrollTo(QModelIndex const&, QAbstractItemView::ScrollHint) */

void __thiscall QListView::scrollTo(QListView *this,int param_1,int param_3)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  QRect aQStack_40 [16];
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  iVar3 = *(int *)(this + 4);
  FUN_418cd89c((QRect *)&local_30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar3 + 0x1f0));
  iVar2 = FUN_418cd874((QRect *)&local_30,pQVar1);
  if ((iVar2 != 0) && (*(int *)(iVar3 + 0x2e0) == *(int *)(param_1 + 4))) {
    (**(code **)(*(int *)this + 0xe4))(aQStack_40,this,param_1);
    if (param_3 == 0) {
      iVar2 = *(int *)(*(int *)(iVar3 + 0x150) + 0x14);
      local_28 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
      iStack_24 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
      local_30 = param_3;
      iStack_2c = param_3;
      iVar2 = QRect::contains((QRect *)&local_30,SUB41(aQStack_40,0));
      if (iVar2 != 0) {
        QWidget::update(*(QWidget **)(iVar3 + 0x150),aQStack_40);
        return;
      }
    }
    if ((*(int *)(iVar3 + 0x2b0) == 1) || (*(char *)(iVar3 + 0x2a0) != '\0')) {
      iVar2 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
      FUN_41932602(iVar3,param_1,aQStack_40,param_3);
      QAbstractSlider::setValue(iVar2);
    }
    if ((*(int *)(iVar3 + 0x2b0) == 0) || (*(char *)(iVar3 + 0x2a0) != '\0')) {
      iVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
      FUN_41932568(iVar3,param_1,aQStack_40,param_3);
      QAbstractSlider::setValue(iVar2);
    }
  }
  return;
}
