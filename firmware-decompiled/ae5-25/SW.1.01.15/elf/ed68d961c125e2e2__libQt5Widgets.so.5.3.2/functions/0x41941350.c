// 功能：实现 mouseDoubleClickEvent：处理相关业务逻辑；调用 QTreeView::mouseDoubleClickEvent、QAbstractItemView::state、FUN_4187399e、QRect::contains、QTreeViewPrivate::itemDecorationAt，操作全局量 LAB_41941424、LAB_419414cc，根据条件分支处理，包含循环遍历。
// 名称：mouseDoubleClickEvent
// 地址：0x41941350
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::mouseDoubleClickEvent(QMouseEvent*) */

void __thiscall QTreeView::mouseDoubleClickEvent(QTreeView *this,QMouseEvent *param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  QWidget *this_00;
  int iVar4;
  code *pcVar5;
  QTreeViewPrivate *this_01;
  int iVar6;
  QMouseEvent *pQVar7;
  QPersistentModelIndex aQStack_48 [4];
  QPersistentModelIndex aQStack_44 [4];
  undefined1 auStack_40 [8];
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  this_01 = *(QTreeViewPrivate **)(this + 4);
  local_38 = QAbstractItemView::state((QAbstractItemView *)this);
  if (local_38 != 0) {
    return;
  }
  pQVar7 = param_1 + 0x14;
  iVar4 = *(int *)(*(int *)(this_01 + 0x150) + 0x14);
  local_30 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  iStack_2c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
  iStack_34 = local_38;
  FUN_4187399e(auStack_40,pQVar7);
  iVar4 = QRect::contains((QPoint *)&local_38,SUB41(auStack_40,0));
  if (iVar4 == 0) {
    return;
  }
  FUN_4187399e((QPoint *)&local_38,pQVar7);
  iVar4 = QTreeViewPrivate::itemDecorationAt(this_01,(QPoint *)&local_38);
  if (iVar4 != -1) {
    return;
  }
  iVar4 = FUN_4187385a(*(undefined4 *)(param_1 + 0x18));
  iVar4 = QTreeViewPrivate::itemAtCoordinate(this_01,iVar4);
  if (iVar4 == -1) {
    return;
  }
  QPersistentModelIndex::QPersistentModelIndex
            (aQStack_48,
             (QModelIndex *)
             (*(int *)(this_01 + 0x2e4) + *(int *)(*(int *)(this_01 + 0x2e4) + 0xc) + iVar4 * 0x1c))
  ;
  pcVar5 = *(code **)(*(int *)this + 0xec);
  FUN_4187399e(auStack_40,pQVar7);
  (*pcVar5)((QPoint *)&local_38,this,auStack_40);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_44,(QModelIndex *)&local_38);
  iVar1 = QPersistentModelIndex::operator==((QPersistentModelIndex *)(this_01 + 0x1cc),aQStack_44);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x4c))(this,param_1);
    goto LAB_41941424;
  }
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_44);
  QAbstractItemView::doubleClicked((QAbstractItemView *)this,pQVar2);
  iVar1 = QPersistentModelIndex::isValid();
  if (iVar1 == 0) goto LAB_41941424;
  pcVar5 = *(code **)(*(int *)this + 0x160);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_44);
  iVar1 = (*pcVar5)(this,pQVar2,2,param_1);
  if ((iVar1 != 0) || (iVar1 = QAbstractItemView::state((QAbstractItemView *)this), iVar1 != 0))
  goto LAB_41941424;
  piVar3 = (int *)QWidget::style((QWidget *)this);
  iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0x3d,0,this,0);
  if (iVar1 == 0) {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_44);
    QAbstractItemView::activated((QAbstractItemView *)this,pQVar2);
  }
  FUN_419296cc(this_01);
  if ((this_01[0x2f2] == (QTreeViewPrivate)0x0) || (this_01[0x2f4] == (QTreeViewPrivate)0x0))
  goto LAB_41941424;
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_44);
  iVar1 = QTreeViewPrivate::hasVisibleChildren(this_01,pQVar2);
  if (iVar1 == 0) goto LAB_41941424;
  iVar1 = *(int *)(this_01 + 0x2e4);
  if (iVar4 < *(int *)(iVar1 + 4)) {
    iVar6 = *(int *)(iVar1 + 0xc);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_48);
    iVar1 = FUN_418cd874(iVar4 * 0x1c + iVar6 + iVar1,pQVar2);
    if (iVar1 == 0) goto LAB_419414cc;
  }
  else {
LAB_419414cc:
    for (iVar4 = 0; iVar1 = *(int *)(this_01 + 0x2e4), iVar4 < *(int *)(iVar1 + 4);
        iVar4 = iVar4 + 1) {
      iVar6 = *(int *)(iVar1 + 0xc);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_48);
      iVar1 = FUN_418cd874(iVar4 * 0x1c + iVar6 + iVar1,pQVar2);
      if (iVar1 != 0) break;
    }
    if (iVar4 == *(int *)(*(int *)(this_01 + 0x2e4) + 4)) goto LAB_41941424;
  }
  if ((int)((uint)*(byte *)(iVar4 * 0x1c + *(int *)(this_01 + 0x2e4) +
                            *(int *)(*(int *)(this_01 + 0x2e4) + 0xc) + 0x14) << 0x1f) < 0) {
    QTreeViewPrivate::collapse(this_01,iVar4,true);
  }
  else {
    QTreeViewPrivate::expand(this_01,iVar4,true);
  }
  (**(code **)(*(int *)this + 0x124))(this);
  this_00 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  QWidget::update(this_00);
LAB_41941424:
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_44);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_48);
  return;
}
