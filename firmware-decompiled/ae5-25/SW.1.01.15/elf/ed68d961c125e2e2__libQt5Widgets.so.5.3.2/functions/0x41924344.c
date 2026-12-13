// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、QWidget::update 的调用。
// 名称：FUN_41924344
// 地址：0x41924344
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924344(int param_1,QPersistentModelIndex *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  QAbstractItemView *this;
  QPersistentModelIndex *this_00;
  code *pcVar4;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;

  this_00 = (QPersistentModelIndex *)(param_1 + 500);
  this = *(QAbstractItemView **)(param_1 + 4);
  iVar1 = QPersistentModelIndex::operator==(this_00,param_2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x1b4) == 1) {
      pcVar4 = *(code **)(*(int *)this + 0xe4);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
      (*pcVar4)(auStack_50,this,pQVar2);
      pcVar4 = *(code **)(*(int *)this + 0xe4);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(param_2);
      (*pcVar4)(auStack_40,this,pQVar2);
      iVar3 = *(int *)(*(QWidget **)(param_1 + 0x150) + 0x14);
      local_28 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
      local_2c = local_3c;
      local_24 = local_34;
      local_30 = iVar1;
      QWidget::update(*(QWidget **)(param_1 + 0x150),(QRect *)&local_30);
      iVar3 = *(int *)(*(QWidget **)(param_1 + 0x150) + 0x14);
      local_2c = local_4c;
      local_28 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
      local_24 = local_44;
      local_30 = iVar1;
      QWidget::update(*(QWidget **)(param_1 + 0x150),(QRect *)&local_30);
    }
    else {
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
      QAbstractItemView::update(this,pQVar2);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(param_2);
      QAbstractItemView::update(this,pQVar2);
    }
    QPersistentModelIndex::operator=(this_00,param_2);
  }
  return;
}
