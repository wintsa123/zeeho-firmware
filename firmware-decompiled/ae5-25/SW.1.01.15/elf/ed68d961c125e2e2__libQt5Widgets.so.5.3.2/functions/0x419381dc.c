// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a7b48、FUN_4186e0fe、QItemSelectionModel::isSelected、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419381dc
// 地址：0x419381dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419381dc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  QModelIndex *pQVar1;
  int iVar2;
  int *piVar3;
  QWidget *this;
  bool bVar4;
  undefined1 auStack_b4 [16];
  undefined1 auStack_a4 [8];
  uint local_9c;
  byte local_7c;

  this = *(QWidget **)(param_1 + 4);
  FUN_418a7b48(auStack_a4,param_3);
  pQVar1 = (QModelIndex *)FUN_4186e0fe(param_1 + 0x1a0);
  if ((pQVar1 != (QModelIndex *)0x0) &&
     (iVar2 = QItemSelectionModel::isSelected(pQVar1), iVar2 != 0)) {
    local_9c = local_9c | 0x8000;
  }
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 500));
  iVar2 = FUN_418cd874(param_4,pQVar1);
  if (iVar2 != 0) {
    local_9c = local_9c | 0x2000;
  }
  if (*(int *)(param_3 + 8) << 0x1f < 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x98))(*(int **)(param_1 + 0x18c),param_4);
    bVar4 = -1 < iVar2 << 0x1a;
    if (bVar4) {
      local_9c = local_9c & 0xfffffffe;
    }
    local_7c = local_7c & 0xf0 | bVar4;
  }
  QAbstractItemView::currentIndex();
  iVar2 = FUN_418cd874(param_4,auStack_b4);
  if ((iVar2 != 0) &&
     ((iVar2 = QWidget::hasFocus(this), iVar2 != 0 ||
      (iVar2 = QWidget::hasFocus(*(QWidget **)(param_1 + 0x150)), iVar2 != 0)))) {
    QAbstractItemView::currentIndex();
    iVar2 = FUN_418cd85a(auStack_b4);
    if (iVar2 != 0) {
      local_9c = local_9c | 0x100;
    }
  }
  piVar3 = (int *)QWidget::style(this);
  (**(code **)(*piVar3 + 0x58))(piVar3,0x2d,auStack_a4,param_2,this);
  piVar3 = (int *)QAbstractItemView::itemDelegate((QModelIndex *)this);
  (**(code **)(*piVar3 + 0x30))(piVar3,param_2,auStack_a4,param_4);
  FUN_418a7cdc(auStack_a4);
  return;
}
