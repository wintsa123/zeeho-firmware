// 功能：实现 currentChanged：处理相关业务逻辑；调用 QHeaderView::currentChanged、FUN_418cd85a、FUN_418cd89c、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：currentChanged
// 地址：0x4192c1d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::currentChanged(QModelIndex const&, QModelIndex const&) */

void __thiscall
QHeaderView::currentChanged(QHeaderView *this,QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QWidget *pQVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(this + 4);
  if (*(int *)(iVar6 + 0x2a4) == 1) {
    if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
      return;
    }
    iVar1 = FUN_418cd85a(param_2);
    if (iVar1 != 0) {
      FUN_418cd89c(&local_38,param_2);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar6 + 0x1f0));
      iVar1 = FUN_418cd874(&local_38,pQVar2);
      if (iVar1 != 0) {
        pQVar7 = *(QWidget **)(iVar6 + 0x150);
        iVar1 = sectionViewportPosition(this,*(int *)(param_2 + 4));
        iVar3 = sectionSize(this,*(int *)(param_2 + 4));
        iVar4 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
        local_2c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
        local_34 = 0;
        local_30 = iVar3 + iVar1 + -1;
        local_38 = iVar1;
        QWidget::update(pQVar7,(QRect *)&local_38);
      }
    }
    iVar1 = FUN_418cd85a(param_1);
    if (iVar1 == 0) {
      return;
    }
    FUN_418cd89c(&local_38,param_1);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar6 + 0x1f0));
    iVar1 = FUN_418cd874(&local_38,pQVar2);
    if (iVar1 == 0) {
      return;
    }
    pQVar7 = *(QWidget **)(iVar6 + 0x150);
    iVar1 = sectionViewportPosition(this,*(int *)(param_1 + 4));
    iVar3 = sectionSize(this,*(int *)(param_1 + 4));
    iVar6 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
    local_2c = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
    local_34 = 0;
    local_38 = iVar1;
    local_30 = iVar1 + iVar3 + -1;
  }
  else {
    if (*(int *)(iVar6 + 0x2a4) != 2) {
      return;
    }
    if (*(int *)param_1 == *(int *)param_2) {
      return;
    }
    iVar1 = FUN_418cd85a(param_2);
    if (iVar1 != 0) {
      FUN_418cd89c(&local_38,param_2);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar6 + 0x1f0));
      iVar1 = FUN_418cd874(&local_38,pQVar2);
      if (iVar1 != 0) {
        pQVar7 = *(QWidget **)(iVar6 + 0x150);
        iVar1 = sectionViewportPosition(this,*(int *)param_2);
        iVar3 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
        iVar5 = *(int *)(iVar3 + 0x18);
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar3 = sectionSize(this,*(int *)param_2);
        local_38 = 0;
        local_2c = iVar3 + iVar1 + -1;
        local_34 = iVar1;
        local_30 = iVar5 - iVar4;
        QWidget::update(pQVar7,(QRect *)&local_38);
      }
    }
    iVar1 = FUN_418cd85a(param_1);
    if (iVar1 == 0) {
      return;
    }
    FUN_418cd89c(&local_38,param_1);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar6 + 0x1f0));
    iVar1 = FUN_418cd874(&local_38,pQVar2);
    if (iVar1 == 0) {
      return;
    }
    pQVar7 = *(QWidget **)(iVar6 + 0x150);
    iVar1 = sectionViewportPosition(this,*(int *)param_1);
    iVar6 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
    iVar4 = *(int *)(iVar6 + 0x18);
    iVar3 = *(int *)(iVar6 + 0x10);
    iVar6 = sectionSize(this,*(int *)param_1);
    local_38 = 0;
    local_2c = iVar1 + iVar6 + -1;
    local_34 = iVar1;
    local_30 = iVar4 - iVar3;
  }
  QWidget::update(pQVar7,(QRect *)&local_38);
  return;
}
