// 功能：实现 dataChanged：处理相关业务逻辑；调用 QTreeView::dataChanged、QTreeViewPrivate::viewIndex、indexRowSizeHint、QTreeViewPrivate::itemHeight、FUN_4194304a，操作全局量 LAB_4186cc8c、PTR_LAB_41929560_1_41a2ce2c，根据条件分支处理，包含循环遍历。
// 名称：dataChanged
// 地址：0x41941e20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::dataChanged(QModelIndex const&, QModelIndex const&, QVector<int> const&) */

void __thiscall
QTreeView::dataChanged(QTreeView *this,QModelIndex *param_1,QModelIndex *param_2,QVector *param_3)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QTreeViewPrivate *this_00;
  int iVar6;
  undefined **ppuStack_44;
  undefined4 uStack_40;
  QTreeView *pQStack_3c;
  undefined4 uStack_38;
  QTreeViewPrivate *local_34;
  int local_30;
  QModelIndex *local_2c;
  undefined4 uStack_28;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  if (this_00[0x292] != (QTreeViewPrivate)0x0) {
    return;
  }
  iVar4 = QTreeViewPrivate::viewIndex(this_00,param_1);
  if (iVar4 == 0) {
    iVar5 = indexRowSizeHint(this,param_1);
    iVar6 = *(int *)(this_00 + 0x2ec);
    *(int *)(this_00 + 0x2ec) = iVar5;
    bVar1 = false;
    if (iVar6 != iVar5) {
      bVar1 = true;
    }
  }
  else {
    if (iVar4 == -1) goto LAB_4186cc8c;
    bVar1 = false;
  }
  if (*(int *)param_1 == *(int *)param_2) {
    iVar5 = QTreeViewPrivate::itemHeight(this_00,iVar4);
    local_34 = this_00 + 0x2e4;
    iVar6 = FUN_4194304a(local_34,iVar4);
    *(undefined2 *)(iVar6 + 0x1a) = 0;
    iVar6 = QTreeViewPrivate::itemHeight(this_00,iVar4);
    if (iVar6 != iVar5) {
      bVar1 = true;
    }
    if (*(int *)(param_1 + 4) == 0) {
      iVar4 = FUN_4194304a(local_34,iVar4);
      bVar2 = QTreeViewPrivate::hasVisibleChildren(this_00,param_1);
      *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) & 0xfb | (bVar2 & 1) << 2;
    }
  }
  else {
    local_34 = (QTreeViewPrivate *)QTreeViewPrivate::viewIndex(this_00,param_2);
    for (; iVar4 <= (int)local_34; iVar4 = iVar4 + 1) {
      local_30 = QTreeViewPrivate::itemHeight(this_00,iVar4);
      iVar5 = FUN_4194304a(this_00 + 0x2e4,iVar4);
      *(undefined2 *)(iVar5 + 0x1a) = 0;
      iVar5 = QTreeViewPrivate::itemHeight(this_00,iVar4);
      if (iVar5 != local_30) {
        bVar1 = true;
      }
      if (*(int *)(param_1 + 4) == 0) {
        local_2c = (QModelIndex *)
                   (*(int *)(this_00 + 0x2e4) +
                   iVar4 * 0x1c + *(int *)(*(int *)(this_00 + 0x2e4) + 0xc));
        local_30 = FUN_4194304a(this_00 + 0x2e4,iVar4);
        bVar2 = QTreeViewPrivate::hasVisibleChildren(this_00,local_2c);
        *(byte *)(local_30 + 0x14) = *(byte *)(local_30 + 0x14) & 0xfb | (bVar2 & 1) << 2;
      }
    }
  }
  if (bVar1) {
    QTreeViewPrivate::updateScrollBars(this_00);
    QWidget::update(*(QWidget **)(this_00 + 0x150));
  }
LAB_4186cc8c:
  iVar5 = *(int *)(this + 4);
  iVar4 = FUN_418cd874(param_1,param_2,param_2,param_3);
  if ((iVar4 == 0) || (iVar4 = FUN_418cd85a(param_1), iVar4 == 0)) {
    FUN_41926572(iVar5,param_1,param_2);
    iVar4 = QWidget::isVisible((QWidget *)this);
    if ((iVar4 != 0) && (*(char *)(iVar5 + 0x292) == '\0')) {
      QWidget::update(*(QWidget **)(iVar5 + 0x150));
    }
  }
  else {
    iVar4 = FUN_419251cc(iVar5,param_1);
    if (((*(char *)(iVar4 + 8) == '\0') && (iVar4 = FUN_4186e0fe(), iVar4 != 0)) &&
       (piVar3 = (int *)FUN_419299d2(iVar5,param_1), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x40))(piVar3,iVar4,param_1);
    }
    iVar4 = QWidget::isVisible((QWidget *)this);
    if ((iVar4 != 0) && (*(char *)(iVar5 + 0x292) == '\0')) {
      QAbstractItemView::update((QAbstractItemView *)this,param_1);
    }
  }
  iVar4 = QAccessible::isActive();
  if (iVar4 != 0) {
    uStack_38 = 0xffffffff;
    ppuStack_44 = &PTR_LAB_41929560_1_41a2ce2c;
    local_34 = (QTreeViewPrivate *)0x1;
    uStack_40 = 0x116;
    local_30 = *(int *)param_1;
    local_2c = *(QModelIndex **)(param_1 + 4);
    uStack_28 = *(undefined4 *)param_2;
    pQStack_3c = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&ppuStack_44);
  }
  FUN_41924b56(iVar5);
  return;
}
