// 功能：调用 QTreeViewPrivate::_q_sortIndicatorChanged 处理状态变化。
// 名称：FUN_41941140
// 地址：0x41941140
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41941140(QAbstractScrollArea *param_1,undefined4 param_2,int param_3)

{
  QHeaderView *this;
  int iVar1;
  int iVar2;
  QWidget *this_00;
  QModelIndex *pQVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  QTreeViewPrivate *pQVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  QTreeViewPrivate *this_01;
  QAbstractItemView *pQVar14;
  QPersistentModelIndex *pQVar15;
  undefined4 *puStack_44;
  Node *pNStack_40;
  Node *pNStack_3c;
  Node *pNStack_38;
  undefined **ppuStack_34;
  Node *pNStack_30;
  Node *pNStack_2c;
  QMetaObject aQStack_28 [8];
  code *pcVar16;

  switch(param_2) {
  case 0:
    QTreeView::expanded((QTreeView *)param_1,*(QModelIndex **)(param_3 + 4));
    return;
  case 1:
    QTreeView::collapsed((QTreeView *)param_1,*(QModelIndex **)(param_3 + 4));
    return;
  case 2:
    iVar4 = **(int **)(param_3 + 4);
    bVar7 = true;
    this = *(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc);
    goto LAB_41864fd8;
  case 3:
    iVar4 = **(int **)(param_3 + 4);
    bVar7 = false;
    this = *(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc);
LAB_41864fd8:
    QHeaderView::setSectionHidden(this,iVar4,bVar7);
    return;
  case 4:
    QTreeView::expand((QModelIndex *)param_1);
    return;
  case 5:
    QTreeView::collapse((QModelIndex *)param_1);
    return;
  case 6:
    iVar4 = **(int **)(param_3 + 4);
    iVar10 = *(int *)(param_1 + 4);
    FUN_419296cc(iVar10);
    if ((iVar4 < 0) ||
       (iVar1 = QHeaderView::count(*(QHeaderView **)(iVar10 + 0x2dc)), iVar1 <= iVar4)) {
      return;
    }
    iVar1 = (**(code **)(*(int *)param_1 + 0xf4))(param_1,iVar4);
    iVar2 = FUN_418739be(*(undefined4 *)(iVar10 + 0x2dc),0x10);
    if (iVar2 == 0) {
      iVar2 = QHeaderView::sectionSizeHint(*(QHeaderView **)(iVar10 + 0x2dc),iVar4);
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    QHeaderView::resizeSection(*(QHeaderView **)(iVar10 + 0x2dc),iVar4,iVar2);
    return;
  case 7:
    puVar11 = *(undefined4 **)(param_3 + 4);
    uVar8 = *puVar11;
    uVar6 = QHeaderView::sortIndicatorOrder(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc));
    QTreeView::sortByColumn((QTreeView *)param_1,uVar8,uVar6,puVar11);
    return;
  case 8:
    pQVar9 = *(QTreeViewPrivate **)(param_1 + 4);
    FUN_41942d68(pQVar9 + 0x2e4);
    FUN_41924ae2(pQVar9);
    QTreeViewPrivate::layout(pQVar9,-1,true,false);
    (**(code **)(*(int *)param_1 + 0x124))(param_1);
    this_00 = *(QWidget **)(pQVar9 + 0x150);
    break;
  case 9:
    iVar4 = *(int *)(param_1 + 4);
    pNStack_2c = (Node *)&QHashData::shared_null;
    FUN_4193c88c(&pNStack_2c,*(undefined4 *)(iVar4 + 0x308));
    FUN_41942ca4(iVar4 + 0x308);
    if ((*(byte *)(*(int *)(param_1 + 4) + 0x10) & 2) == 0) {
      pcVar16 = QTreeView::collapsed;
      ppuStack_34 = &QTreeView::staticMetaObject;
      QMetaMethod::fromSignalImpl(aQStack_28,&QTreeView::staticMetaObject);
      iVar4 = QObject::isSignalConnected((QMetaMethod *)param_1);
      if (iVar4 != 0) {
        FUN_41942c36(aQStack_28 + 8,&pNStack_2c);
        for (; (Node *)pcVar16 != pNStack_2c; pcVar16 = (code *)QHashData::nextNode((Node *)pcVar16)
            ) {
          iVar4 = QPersistentModelIndex::isValid();
          if ((iVar4 != 0) && (iVar4 = QPersistentModelIndex::flags(), -1 < iVar4 << 0x18)) {
            pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                               ((QPersistentModelIndex *)(pcVar16 + 8));
            QTreeView::collapsed((QTreeView *)param_1,pQVar3);
          }
        }
      }
    }
    (**(code **)(*(int *)param_1 + 0x100))(param_1);
    FUN_41935204(&pNStack_2c);
    return;
  case 10:
    uVar5 = **(uint **)(param_3 + 4);
    this_01 = *(QTreeViewPrivate **)(param_1 + 4);
    FUN_41942d68(this_01 + 0x2e4);
    puStack_44 = &QHashData::shared_null;
    pQVar9 = this_01 + 0x308;
    FUN_4193c88c(&puStack_44,*(undefined4 *)(this_01 + 0x308));
    FUN_41942ca4(pQVar9);
    FUN_41924ae2(this_01);
    QTreeViewPrivate::layout(this_01,-1,false,false);
    for (iVar4 = 0; iVar10 = *(int *)(this_01 + 0x2e4), iVar4 < *(int *)(iVar10 + 4);
        iVar4 = iVar4 + 1) {
      if (*(ushort *)(iVar10 + iVar4 * 0x1c + *(int *)(iVar10 + 0xc) + 0x18) <= uVar5) {
        iVar10 = FUN_4194304a(this_01 + 0x2e4,iVar4);
        *(byte *)(iVar10 + 0x14) = *(byte *)(iVar10 + 0x14) | 1;
        QTreeViewPrivate::layout(this_01,iVar4,false,false);
        QPersistentModelIndex::QPersistentModelIndex
                  ((QPersistentModelIndex *)&pNStack_30,
                   (QModelIndex *)
                   (*(int *)(this_01 + 0x2e4) +
                   iVar4 * 0x1c + *(int *)(*(int *)(this_01 + 0x2e4) + 0xc)));
        FUN_419432be(this_01,(QPersistentModelIndex *)&pNStack_30);
        QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&pNStack_30);
      }
    }
    pNStack_30 = (Node *)QTreeView::collapsed;
    pNStack_2c = (Node *)0x0;
    QMetaMethod::fromSignalImpl((QMetaObject *)&pNStack_38,&QTreeView::staticMetaObject);
    iVar4 = QObject::isSignalConnected((QMetaMethod *)param_1);
    pNStack_2c = (Node *)0x0;
    pNStack_30 = (Node *)QTreeView::expanded;
    QMetaMethod::fromSignalImpl((QMetaObject *)&pNStack_38,&QTreeView::staticMetaObject);
    iVar10 = QObject::isSignalConnected((QMetaMethod *)param_1);
    if ((-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x1e)) &&
       ((iVar4 != 0 || (iVar10 != 0)))) {
      FUN_41943628(&pNStack_40,&puStack_44);
      FUN_4194364a(&pNStack_40,pQVar9);
      FUN_41942c36(&pNStack_3c,&pNStack_40);
      for (; pNStack_3c != pNStack_40; pNStack_3c = (Node *)QHashData::nextNode(pNStack_3c)) {
        pQVar15 = (QPersistentModelIndex *)(pNStack_3c + 8);
        iVar4 = QPersistentModelIndex::isValid();
        if ((iVar4 != 0) && (iVar4 = QPersistentModelIndex::flags(), -1 < iVar4 << 0x18)) {
          pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar15);
          QTreeView::collapsed((QTreeView *)param_1,pQVar3);
        }
      }
      FUN_41943628((QMetaObject *)&pNStack_38,pQVar9);
      FUN_4194364a((QMetaObject *)&pNStack_38,&puStack_44);
      FUN_41942c36(&pNStack_30,(QMetaObject *)&pNStack_38);
      for (pNStack_3c = pNStack_30; pNStack_3c != pNStack_38;
          pNStack_3c = (Node *)QHashData::nextNode(pNStack_3c)) {
        pQVar15 = (QPersistentModelIndex *)(pNStack_3c + 8);
        iVar4 = QPersistentModelIndex::isValid();
        if ((iVar4 != 0) && (iVar4 = QPersistentModelIndex::flags(), -1 < iVar4 << 0x18)) {
          pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar15);
          QTreeView::expanded((QTreeView *)param_1,pQVar3);
        }
      }
      FUN_41935204((QMetaObject *)&pNStack_38);
      FUN_41935204(&pNStack_40);
    }
    (**(code **)(*(int *)param_1 + 0x124))(param_1);
    QWidget::update(*(QWidget **)(this_01 + 0x150));
    FUN_41935204(&puStack_44);
    return;
  case 0xb:
    iVar4 = *(int *)(param_1 + 4);
    FUN_418dc500(iVar4 + 0x31c,aQStack_28 + 0x14,**(undefined4 **)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0xc));
    if (*(int *)(iVar4 + 0x318) == 0) {
      uVar6 = QObject::startTimer(param_1,0,1);
      *(undefined4 *)(iVar4 + 0x318) = uVar6;
    }
    return;
  case 0xc:
    if ((**(int **)(param_3 + 4) == 0) && (0 < **(int **)(param_3 + 8))) {
      FUN_41924a50(*(undefined4 *)(param_1 + 4));
    }
    iVar4 = FUN_418739be(param_1,0xf);
    if (iVar4 != 0) {
      (**(code **)(*(int *)param_1 + 0x124))(param_1);
    }
    this_00 = (QWidget *)QAbstractScrollArea::viewport(param_1);
    break;
  case 0xd:
    iVar4 = *(int *)(param_1 + 4);
    (**(code **)(*(int *)param_1 + 0x120))();
    this_00 = *(QWidget **)(iVar4 + 0x150);
    break;
  case 0xe:
    return;
  case 0xf:
    uVar6 = *(undefined4 *)(param_3 + 4);
    uVar12 = **(undefined4 **)(param_3 + 0xc);
    uVar8 = **(undefined4 **)(param_3 + 8);
    piVar13 = *(int **)(param_1 + 4);
    FUN_41942d68(piVar13 + 0xb9);
    FUN_41924a50(piVar13,0);
    *(undefined1 *)((int)piVar13 + 0x32d) = 1;
                    /* WARNING: Could not recover jumptable at 0x4193d6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar13 + 0x18))(piVar13,uVar6,uVar8,uVar12);
    return;
  case 0x10:
    iVar4 = *(int *)(param_1 + 4);
    pQVar14 = *(QAbstractItemView **)(iVar4 + 4);
    QAbstractItemView::setState(pQVar14,*(undefined4 *)(iVar4 + 0x1e4));
    (**(code **)(*(int *)pQVar14 + 0x124))(pQVar14);
    this_00 = *(QWidget **)(iVar4 + 0x150);
    break;
  case 0x11:
    FUN_41942d68(*(int *)(param_1 + 4) + 0x2e4);
    return;
  case 0x12:
    QTreeViewPrivate::_q_sortIndicatorChanged
              (*(undefined4 *)(param_1 + 4),**(undefined4 **)(param_3 + 4),
               **(undefined4 **)(param_3 + 8));
    return;
  default:
    return;
  }
  QWidget::update(this_00);
  return;
}
