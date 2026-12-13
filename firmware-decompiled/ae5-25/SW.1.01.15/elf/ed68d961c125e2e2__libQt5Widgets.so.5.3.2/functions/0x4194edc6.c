// 功能：由 QTableWidget::qt_metacall（0x4194f4ec）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4194edc6
// 地址：0x4194edc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194edc6(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QTableWidgetItem *pQVar1;
  QTableWidgetItem *pQVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QTableWidget *pQVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  QTableWidget *this;
  QTableWidget *local_20;
  int *piStack_1c;
  void *pvStack_18;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar9 = (undefined4 *)*param_4;
    puVar11 = (undefined4 *)param_4[1];
    if (((code *)*puVar11 == QTableWidget::itemPressed) && (puVar11[1] == 0)) {
      *puVar9 = 0;
    }
    if (((code *)*puVar11 == QTableWidget::itemClicked) && (puVar11[1] == 0)) {
      *puVar9 = 1;
    }
    if (((code *)*puVar11 == QTableWidget::itemDoubleClicked) && (puVar11[1] == 0)) {
      *puVar9 = 2;
    }
    if (((code *)*puVar11 == QTableWidget::itemActivated) && (puVar11[1] == 0)) {
      *puVar9 = 3;
    }
    if (((code *)*puVar11 == QTableWidget::itemEntered) && (puVar11[1] == 0)) {
      *puVar9 = 4;
    }
    if (((code *)*puVar11 == QTableWidget::itemChanged) && (puVar11[1] == 0)) {
      *puVar9 = 5;
    }
    if (((code *)*puVar11 == QTableWidget::currentItemChanged) && (puVar11[1] == 0)) {
      *puVar9 = 6;
    }
    if (((code *)*puVar11 == QTableWidget::itemSelectionChanged) && (puVar11[1] == 0)) {
      *puVar9 = 7;
    }
    if (((code *)*puVar11 == QTableWidget::cellPressed) && (puVar11[1] == 0)) {
      *puVar9 = 8;
    }
    if (((code *)*puVar11 == QTableWidget::cellClicked) && (puVar11[1] == 0)) {
      *puVar9 = 9;
    }
    if (((code *)*puVar11 == QTableWidget::cellDoubleClicked) && (puVar11[1] == 0)) {
      *puVar9 = 10;
    }
    if (((code *)*puVar11 == QTableWidget::cellActivated) && (puVar11[1] == 0)) {
      *puVar9 = 0xb;
    }
    if (((code *)*puVar11 == QTableWidget::cellEntered) && (puVar11[1] == 0)) {
      *puVar9 = 0xc;
    }
    if (((code *)*puVar11 == QTableWidget::cellChanged) && (puVar11[1] == 0)) {
      *puVar9 = 0xd;
    }
    if ((code *)*puVar11 != QTableWidget::currentCellChanged) {
      return;
    }
    if (puVar11[1] == 0) {
      *puVar9 = 0xe;
      return;
    }
    return;
  }
  switch(param_3) {
  // 从参数表取值并调用 itemPressed。
  case 0:
    QTableWidget::itemPressed((QTableWidget *)param_1,*(QTableWidgetItem **)param_4[1]);
    return;
  // 从参数表取值并调用 itemClicked。
  case 1:
    QTableWidget::itemClicked((QTableWidget *)param_1,*(QTableWidgetItem **)param_4[1]);
    return;
  // 从参数表取值并调用 itemDoubleClicked。
  case 2:
    QTableWidget::itemDoubleClicked((QTableWidget *)param_1,*(QTableWidgetItem **)param_4[1]);
    return;
  // 从参数表取值并调用 itemActivated。
  case 3:
    QTableWidget::itemActivated((QTableWidget *)param_1,*(QTableWidgetItem **)param_4[1]);
    return;
  // 从参数表取值并调用 itemEntered。
  case 4:
    QTableWidget::itemEntered((QTableWidget *)param_1,*(QTableWidgetItem **)param_4[1]);
    return;
  // 从参数表取值并调用 itemChanged。
  case 5:
    QTableWidget::itemChanged((QTableWidget *)param_1,*(QTableWidgetItem **)param_4[1]);
    return;
  // 从参数表取出多项参数传给 currentItemChanged。
  case 6:
    QTableWidget::currentItemChanged
              ((QTableWidget *)param_1,*(QTableWidgetItem **)param_4[1],
               *(QTableWidgetItem **)param_4[2]);
    return;
  // 通过 Qt 元对象激活信号。
  case 7:
    QMetaObject::activate(param_1,(QMetaObject *)&QTableWidget::staticMetaObject,7,(void **)0x0);
    return;
  // 提取参数表中的两个指针供后续处理。
  case 8:
    local_20 = *(QTableWidget **)param_4[2];
    piStack_1c = *(int **)param_4[1];
    break;
  // 转入共享处理分支 LAB_41860768。
  case 9:
    local_20 = *(QTableWidget **)param_4[2];
    piStack_1c = *(int **)param_4[1];
    goto LAB_41860768;
  // 转入共享处理分支 LAB_418603b4。
  case 10:
    local_20 = *(QTableWidget **)param_4[2];
    piStack_1c = *(int **)param_4[1];
    goto LAB_418603b4;
  // 转入共享处理分支 LAB_41865898。
  case 0xb:
    local_20 = *(QTableWidget **)param_4[2];
    piStack_1c = *(int **)param_4[1];
    goto LAB_41865898;
  // 转入共享处理分支 LAB_4185da3c。
  case 0xc:
    local_20 = *(QTableWidget **)param_4[2];
    piStack_1c = *(int **)param_4[1];
    goto LAB_4185da3c;
  // 转入共享处理分支 LAB_41869984。
  case 0xd:
    local_20 = *(QTableWidget **)param_4[2];
    piStack_1c = *(int **)param_4[1];
    goto LAB_41869984;
  // 从参数表取出多项参数传给 currentCellChanged。
  case 0xe:
    QTableWidget::currentCellChanged
              ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
    return;
  // 转入共享处理分支 LAB_4194ef18。
  case 0xf:
    piVar7 = (int *)param_4[1];
    uVar4 = *(undefined4 *)param_4[2];
    goto LAB_4194ef18;
  // 调用 FUN_4194f64c 处理参数表中的数据。
  case 0x10:
    piVar7 = (int *)param_4[1];
    uVar4 = 0;
LAB_4194ef18:
    iVar3 = *piVar7;
    if (iVar3 != 0) {
      local_20 = (QTableWidget *)param_1;
      piStack_1c = (int *)iVar3;
      pvStack_18 = (void *)uVar4;
      uVar5 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
      FUN_4194e548(&local_20,uVar5,iVar3);
      QTableView::scrollTo((QTableView *)param_1,&local_20,uVar4);
    }
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x11:
    uVar4 = *(undefined4 *)param_4[1];
    piVar7 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
    local_20 = (QTableWidget *)0xffffffff;
    piStack_1c = (int *)0xffffffff;
    pvStack_18 = (void *)0x0;
    (**(code **)(*piVar7 + 0x78))(piVar7,uVar4,1,&local_20);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x12:
    uVar4 = *(undefined4 *)param_4[1];
    piVar7 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
    local_20 = (QTableWidget *)0xffffffff;
    piStack_1c = (int *)0xffffffff;
    pvStack_18 = (void *)0x0;
    (**(code **)(*piVar7 + 0x7c))(piVar7,uVar4,1,&local_20);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x13:
    uVar4 = *(undefined4 *)param_4[1];
    piVar7 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
    local_20 = (QTableWidget *)0xffffffff;
    piStack_1c = (int *)0xffffffff;
    pvStack_18 = (void *)0x0;
    (**(code **)(*piVar7 + 0x80))(piVar7,uVar4,1,&local_20);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x14:
    uVar4 = *(undefined4 *)param_4[1];
    piVar7 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
    local_20 = (QTableWidget *)0xffffffff;
    piStack_1c = (int *)0xffffffff;
    pvStack_18 = (void *)0x0;
    (**(code **)(*piVar7 + 0x84))(piVar7,uVar4,1,&local_20);
    return;
  // 清除，转交 clear。
  case 0x15:
    QTableWidget::clear((QTableWidget *)param_1);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x16:
    iVar3 = *(int *)(param_1 + 4);
    piVar7 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)param_1);
    (**(code **)(*piVar7 + 0x3c))();
    iVar3 = FUN_4194f64c(*(undefined4 *)(iVar3 + 0x18c));
    QAbstractItemModel::beginResetModel();
    for (iVar12 = 0; iVar10 = *(int *)(iVar3 + 0xc), iVar12 < *(int *)(iVar10 + 4);
        iVar12 = iVar12 + 1) {
      piVar7 = *(int **)(iVar10 + iVar12 * 4 + *(int *)(iVar10 + 0xc));
      if (piVar7 != (int *)0x0) {
        piVar7[3] = 0;
        (**(code **)(*piVar7 + 4))();
        puVar9 = (undefined4 *)FUN_4194faea(iVar3 + 0xc,iVar12);
        *puVar9 = 0;
      }
    }
    QAbstractItemModel::endResetModel();
    return;
  // 从参数表取值并调用 itemPressed。
  case 0x17:
    puVar9 = (undefined4 *)param_4[1];
    pQVar6 = (QTableWidget *)(param_1 + 4);
    param_1 = *(QObject **)(*(int *)pQVar6 + 4);
    uVar4 = FUN_4194f64c(*(undefined4 *)(*(int *)pQVar6 + 0x18c));
    pQVar1 = (QTableWidgetItem *)FUN_4194c498(uVar4,puVar9);
    if (pQVar1 != (QTableWidgetItem *)0x0) {
      QTableWidget::itemPressed((QTableWidget *)param_1,pQVar1);
    }
    piStack_1c = (int *)*puVar9;
    local_20 = (QTableWidget *)puVar9[1];
    break;
  // 从参数表取值并调用 itemClicked。
  case 0x18:
    puVar9 = (undefined4 *)param_4[1];
    pQVar6 = (QTableWidget *)(param_1 + 4);
    param_1 = *(QObject **)(*(int *)pQVar6 + 4);
    uVar4 = FUN_4194f64c(*(undefined4 *)(*(int *)pQVar6 + 0x18c));
    pQVar1 = (QTableWidgetItem *)FUN_4194c498(uVar4,puVar9);
    if (pQVar1 != (QTableWidgetItem *)0x0) {
      QTableWidget::itemClicked((QTableWidget *)param_1,pQVar1);
    }
    piStack_1c = (int *)*puVar9;
    local_20 = (QTableWidget *)puVar9[1];
LAB_41860768:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QTableWidget::staticMetaObject,9,
               (void **)((int)register0x00000054 + -0x14));
    return;
  // 从参数表取值并调用 itemDoubleClicked。
  case 0x19:
    puVar9 = (undefined4 *)param_4[1];
    pQVar6 = (QTableWidget *)(param_1 + 4);
    param_1 = *(QObject **)(*(int *)pQVar6 + 4);
    uVar4 = FUN_4194f64c(*(undefined4 *)(*(int *)pQVar6 + 0x18c));
    pQVar1 = (QTableWidgetItem *)FUN_4194c498(uVar4,puVar9);
    if (pQVar1 != (QTableWidgetItem *)0x0) {
      QTableWidget::itemDoubleClicked((QTableWidget *)param_1,pQVar1);
    }
    piStack_1c = (int *)*puVar9;
    local_20 = (QTableWidget *)puVar9[1];
LAB_418603b4:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QTableWidget::staticMetaObject,10,
               (void **)((int)register0x00000054 + -0x14));
    return;
  // 从参数表取值并调用 itemActivated。
  case 0x1a:
    puVar9 = (undefined4 *)param_4[1];
    pQVar6 = (QTableWidget *)(param_1 + 4);
    param_1 = *(QObject **)(*(int *)pQVar6 + 4);
    uVar4 = FUN_4194f64c(*(undefined4 *)(*(int *)pQVar6 + 0x18c));
    pQVar1 = (QTableWidgetItem *)FUN_4194c498(uVar4,puVar9);
    if (pQVar1 != (QTableWidgetItem *)0x0) {
      QTableWidget::itemActivated((QTableWidget *)param_1,pQVar1);
    }
    piStack_1c = (int *)*puVar9;
    local_20 = (QTableWidget *)puVar9[1];
LAB_41865898:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QTableWidget::staticMetaObject,0xb,
               (void **)((int)register0x00000054 + -0x14));
    return;
  // 从参数表取值并调用 itemEntered。
  case 0x1b:
    puVar9 = (undefined4 *)param_4[1];
    pQVar6 = (QTableWidget *)(param_1 + 4);
    param_1 = *(QObject **)(*(int *)pQVar6 + 4);
    uVar4 = FUN_4194f64c(*(undefined4 *)(*(int *)pQVar6 + 0x18c));
    pQVar1 = (QTableWidgetItem *)FUN_4194c498(uVar4,puVar9);
    if (pQVar1 != (QTableWidgetItem *)0x0) {
      QTableWidget::itemEntered((QTableWidget *)param_1,pQVar1);
    }
    piStack_1c = (int *)*puVar9;
    local_20 = (QTableWidget *)puVar9[1];
LAB_4185da3c:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QTableWidget::staticMetaObject,0xc,
               (void **)((int)register0x00000054 + -0x14));
    return;
  // 从参数表取值并调用 itemChanged。
  case 0x1c:
    puVar9 = (undefined4 *)param_4[1];
    pQVar6 = (QTableWidget *)(param_1 + 4);
    param_1 = *(QObject **)(*(int *)pQVar6 + 4);
    uVar4 = FUN_4194f64c(*(undefined4 *)(*(int *)pQVar6 + 0x18c));
    pQVar1 = (QTableWidgetItem *)FUN_4194c498(uVar4,puVar9);
    if (pQVar1 != (QTableWidgetItem *)0x0) {
      QTableWidget::itemChanged((QTableWidget *)param_1,pQVar1);
    }
    piStack_1c = (int *)*puVar9;
    local_20 = (QTableWidget *)puVar9[1];
LAB_41869984:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QTableWidget::staticMetaObject,0xd,
               (void **)((int)register0x00000054 + -0x14));
    return;
  // 从参数表取出多项参数传给 currentItemChanged。
  case 0x1d:
    piVar7 = (int *)param_4[1];
    piVar8 = (int *)param_4[2];
    pQVar6 = *(QTableWidget **)(param_1 + 4);
    this = *(QTableWidget **)(pQVar6 + 4);
    local_20 = pQVar6;
    piStack_1c = piVar7;
    uVar4 = FUN_4194f64c(*(undefined4 *)(pQVar6 + 0x18c));
    pQVar1 = (QTableWidgetItem *)FUN_4194c498(uVar4,piVar7);
    uVar4 = FUN_4194f64c(*(undefined4 *)(pQVar6 + 0x18c));
    pQVar2 = (QTableWidgetItem *)FUN_4194c498(uVar4,piVar8);
    if ((pQVar1 != (QTableWidgetItem *)0x0) || (pQVar2 != (QTableWidgetItem *)0x0)) {
      QTableWidget::currentItemChanged(this,pQVar1,pQVar2);
    }
    local_20 = (QTableWidget *)piVar8[1];
    QTableWidget::currentCellChanged((int)this,*piVar7,piVar7[1],*piVar8);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x1e:
    iVar3 = *(int *)(param_1 + 4);
    if (*(char *)(iVar3 + 0x2c8) == '\0') {
      return;
    }
    uVar4 = QHeaderView::sortIndicatorSection(*(QHeaderView **)(iVar3 + 700));
    uVar5 = QHeaderView::sortIndicatorOrder(*(QHeaderView **)(iVar3 + 700));
                    /* WARNING: Could not recover jumptable at 0x4194c8c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar3 + 0x18c) + 0x9c))(*(int **)(iVar3 + 0x18c),uVar4,uVar5);
    return;
  // 调用 FUN_418cd85a 处理参数表中的数据。
  case 0x1f:
    puVar9 = (undefined4 *)param_4[1];
    puVar11 = (undefined4 *)param_4[2];
    pQVar6 = *(QTableWidget **)(param_1 + 4);
    if ((((pQVar6[0x2c8] != (QTableWidget)0x0) &&
         (local_20 = pQVar6, piStack_1c = puVar9, iVar3 = FUN_418cd85a(puVar9), iVar3 != 0)) &&
        (iVar3 = FUN_418cd85a(puVar11), iVar3 != 0)) &&
       ((iVar3 = QHeaderView::sortIndicatorSection(*(QHeaderView **)(pQVar6 + 700)),
        (int)puVar9[1] <= iVar3 && (iVar3 <= (int)puVar11[1])))) {
      uVar4 = QHeaderView::sortIndicatorOrder(*(QHeaderView **)(pQVar6 + 700));
      uVar5 = FUN_4194f64c(*(undefined4 *)(pQVar6 + 0x18c));
      local_20 = (QTableWidget *)*puVar11;
      FUN_4194dc8c(uVar5,iVar3,uVar4,*puVar9);
    }
    return;
  default:
    return;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QTableWidget::staticMetaObject,8,
             (void **)((int)register0x00000054 + -0x14));
  return;
}
