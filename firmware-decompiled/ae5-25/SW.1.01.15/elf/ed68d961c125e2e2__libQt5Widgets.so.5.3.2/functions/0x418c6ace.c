// 功能：由 QCalendarWidget::qt_metacall（0x418c7c80）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_418c6ace
// 地址：0x418c6ace
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c6ace(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QCalendarWidget *this;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  QSpinBox *pQVar13;
  QString *pQVar14;
  void *pvVar15;
  QWidget *this_00;
  QWidget *this_01;
  int local_38 [2];
  int local_30;
  int iStack_2c;
  QCalendarWidget *local_28;
  int *local_24;
  void *local_20;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar10 = (undefined4 *)*param_4;
      puVar12 = (undefined4 *)param_4[1];
      if (((code *)*puVar12 == QCalendarWidget::selectionChanged) && (puVar12[1] == 0)) {
        *puVar10 = 0;
      }
      if (((code *)*puVar12 == QCalendarWidget::clicked) && (puVar12[1] == 0)) {
        *puVar10 = 1;
      }
      if (((code *)*puVar12 == QCalendarWidget::activated) && (puVar12[1] == 0)) {
        *puVar10 = 2;
      }
      if (((code *)*puVar12 == QCalendarWidget::currentPageChanged) && (puVar12[1] == 0)) {
        *puVar10 = 3;
      }
    }
switchD_418c6ae0_default:
    return;
  }
  switch(param_3) {
  // 分派至 selectionChanged。
  case 0:
    QCalendarWidget::selectionChanged((QCalendarWidget *)param_1);
    return;
  // 通过 Qt 元对象激活信号。
  case 1:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QCalendarWidget::staticMetaObject,1,(void **)(local_38 + 10))
    ;
    return;
  // 转入共享处理分支 LAB_41863eb0。
  case 2:
    goto LAB_41863eb0;
  // 从参数表取出多项参数传给 currentPageChanged。
  case 3:
    QCalendarWidget::currentPageChanged
              ((QCalendarWidget *)param_1,*(int *)param_4[1],*(int *)param_4[2]);
    return;
  // 分派至 setSelectedDate。
  case 4:
    QCalendarWidget::setSelectedDate((QDate *)param_1);
    return;
  // 从参数表取出多项参数传给 selectionChanged。
  case 5:
    piVar7 = (int *)param_4[1];
    piVar9 = (int *)param_4[2];
    iVar6 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(iVar6 + 0x100);
    if ((piVar7[1] != *(int *)(iVar1 + 0x1c) || *piVar7 != *(int *)(iVar1 + 0x18)) ||
       (piVar9[1] != *(int *)(iVar1 + 0x24) || *piVar9 != *(int *)(iVar1 + 0x20))) {
      local_28 = (QCalendarWidget *)param_1;
      local_24 = piVar7;
      iVar5 = FUN_418c80c8(piVar7);
      if ((iVar5 != 0) && (iVar5 = FUN_418c80c8(piVar9), iVar5 != 0)) {
        iVar5 = *(int *)(iVar1 + 0x10);
        iVar11 = *(int *)(iVar1 + 0x14);
        FUN_418c48b8(iVar1,piVar7,piVar9);
        pQVar13 = *(QSpinBox **)(iVar6 + 0x130);
        iVar1 = QDate::year();
        QSpinBox::setMinimum(pQVar13,iVar1);
        pQVar13 = *(QSpinBox **)(iVar6 + 0x130);
        iVar1 = QDate::year();
        QSpinBox::setMaximum(pQVar13,iVar1);
        FUN_418c61dc(iVar6);
        local_28 = *(QCalendarWidget **)(*(int *)(iVar6 + 0x100) + 0x10);
        local_24 = *(int **)(*(int *)(iVar6 + 0x100) + 0x14);
        if (local_24 != (int *)iVar11 || local_28 != (QCalendarWidget *)iVar5) {
          FUN_418c4d74(iVar6);
          uVar2 = QDate::year();
          uVar3 = QDate::month();
          FUN_418c62a6(iVar6,uVar2,uVar3);
          iVar6 = *(int *)(iVar6 + 0x110);
          *(QCalendarWidget **)(iVar6 + 0x20) = local_28;
          *(int **)(iVar6 + 0x24) = local_24;
          QCalendarWidget::selectionChanged((QCalendarWidget *)param_1);
        }
      }
    }
    return;
  // 从参数表提取两个整型日历参数。
  case 6:
    iVar1 = *(int *)param_4[2];
    iVar6 = *(int *)param_4[1];
    break;
  // 从参数表取值并调用 setGridVisible。
  case 7:
    QCalendarWidget::setGridVisible((QCalendarWidget *)param_1,*(bool *)param_4[1]);
    return;
  // 从参数表取值并调用 setNavigationBarVisible。
  case 8:
    QCalendarWidget::setNavigationBarVisible((QCalendarWidget *)param_1,*(bool *)param_4[1]);
    return;
  // 分派至 yearShown。
  case 9:
    iVar6 = QCalendarWidget::yearShown((QCalendarWidget *)param_1);
    iVar1 = QCalendarWidget::monthShown((QCalendarWidget *)param_1);
    if (iVar1 == 0xc) {
      iVar6 = iVar6 + 1;
      iVar1 = 1;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    break;
  // 分派至 yearShown。
  case 10:
    iVar6 = QCalendarWidget::yearShown((QCalendarWidget *)param_1);
    iVar1 = QCalendarWidget::monthShown((QCalendarWidget *)param_1);
    if (iVar1 == 1) {
      iVar6 = iVar6 + -1;
      iVar1 = 0xc;
    }
    else {
      iVar1 = iVar1 + -1;
    }
    break;
  // 分派至 yearShown。
  case 0xb:
    iVar6 = QCalendarWidget::yearShown((QCalendarWidget *)param_1);
    iVar1 = QCalendarWidget::monthShown((QCalendarWidget *)param_1);
    iVar6 = iVar6 + 1;
    break;
  // 分派至 yearShown。
  case 0xc:
    iVar6 = QCalendarWidget::yearShown((QCalendarWidget *)param_1);
    iVar1 = QCalendarWidget::monthShown((QCalendarWidget *)param_1);
    iVar6 = iVar6 + -1;
    break;
  // 分派至 selectedDate。
  case 0xd:
    QCalendarWidget::selectedDate();
    iVar6 = QDate::year();
    iVar1 = QDate::month();
    QCalendarWidget::setCurrentPage((QCalendarWidget *)param_1,iVar6,iVar1);
    return;
  // 分派至 setCurrentPage。
  case 0xe:
    QDate::currentDate();
    iVar6 = QDate::year();
    iVar1 = QDate::month();
    QCalendarWidget::setCurrentPage((QCalendarWidget *)param_1,iVar6,iVar1);
    return;
  // 调用 FUN_418c62fc 处理参数表中的数据。
  case 0xf:
    FUN_418c62fc(*(undefined4 *)(param_1 + 4),param_4[1]);
    return;
  // 转入共享处理分支 LAB_418c6646。
  case 0x10:
    pvVar4 = *(void **)(param_1 + 4);
    cVar8 = '\x01';
    goto LAB_418c6646;
  // 从参数表取出多项参数传给 selectionChanged。
  case 0x11:
    pvVar4 = *(void **)(param_1 + 4);
    cVar8 = *(char *)param_4[2];
LAB_418c6646:
    pvVar15 = *(void **)(*(int *)((int)pvVar4 + 0x100) + 0x10);
    iVar1 = *(int *)(*(int *)((int)pvVar4 + 0x100) + 0x14);
    local_20 = pvVar4;
    FUN_418c4734();
    local_20 = *(void **)(*(int *)((int)pvVar4 + 0x100) + 0x10);
    iVar6 = *(int *)(*(int *)((int)pvVar4 + 0x100) + 0x14);
    if (cVar8 != '\0') {
      uVar2 = QDate::year();
      uVar3 = QDate::month();
      FUN_418c62a6(pvVar4,uVar2,uVar3);
    }
    if (iVar6 != iVar1 || local_20 != pvVar15) {
      FUN_418c4d74(pvVar4);
      this = *(QCalendarWidget **)((int)pvVar4 + 4);
      iVar1 = *(int *)((int)pvVar4 + 0x110);
      *(void **)(iVar1 + 0x20) = local_20;
      *(int *)(iVar1 + 0x24) = iVar6;
      QCalendarWidget::selectionChanged(this);
    }
    return;
  // 通过 Qt 元对象激活信号。
  case 0x12:
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
LAB_41863eb0:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QCalendarWidget::staticMetaObject,2,(void **)(local_38 + 10))
    ;
    return;
  // 调用 FUN_418c81a4。
  case 0x13:
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_418c81a4(local_38 + 8,uVar2);
    QDate::addMonths((int)&local_20);
    FUN_418c62fc(uVar2,&local_20);
    return;
  // 调用 FUN_418c81a4。
  case 0x14:
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_418c81a4(local_38 + 8,uVar2);
    QDate::addMonths((int)&local_20);
    FUN_418c62fc(uVar2,&local_20);
    return;
  // 调用 FUN_418c6490。
  case 0x15:
    FUN_418c6490(*(undefined4 *)(param_1 + 4));
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x16:
    iVar5 = *(int *)(param_1 + 4);
    this_00 = *(QWidget **)(iVar5 + 4);
    this_01 = *(QWidget **)(iVar5 + 0x130);
    iVar6 = QWidget::x(*(QWidget **)(iVar5 + 300));
    iVar1 = QWidget::y();
    (**(code **)(**(int **)(iVar5 + 0x130) + 0x38))(local_38);
    iVar11 = *(int *)(*(int *)(iVar5 + 300) + 0x14);
    local_24 = (int *)(iVar1 + (*(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x14)));
    local_28 = (QCalendarWidget *)(iVar6 + local_38[0] + -1);
    local_30 = iVar6;
    iStack_2c = iVar1;
    QWidget::setGeometry(this_01,(QRect *)&local_30);
    iVar6 = *(int *)(*(int *)(iVar5 + 300) + 0x14);
    QSpacerItem::changeSize
              (*(QSpacerItem **)(iVar5 + 0x138),
               (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1,0,1,1);
    QWidget::hide(*(QWidget **)(iVar5 + 300));
    uVar2 = QWidget::focusPolicy(this_00);
    *(undefined4 *)(iVar5 + 0x148) = uVar2;
    QWidget::setFocusPolicy(this_00,0);
    QWidget::show(*(QWidget **)(iVar5 + 0x130));
    QObject::installEventFilter(QCoreApplication::self);
    QWidget::raise(*(QWidget **)(iVar5 + 0x130));
    QAbstractSpinBox::selectAll();
    QWidget::setFocus(*(QWidget **)(iVar5 + 0x130),0);
    return;
  // 调用 FUN_4186e0ca。
  case 0x17:
    iVar6 = *(int *)(param_1 + 4);
    pQVar14 = *(QString **)(iVar6 + 0x120);
    QAction::text();
    QAbstractButton::setText(pQVar14);
    FUN_4186e0ca((QVariant *)&local_28);
    FUN_418c81a4(local_38,iVar6);
    QAction::data();
    QVariant::toInt((bool *)&local_28);
    QDate::month();
    QDate::addMonths((int)&local_30);
    QVariant::~QVariant((QVariant *)&local_28);
    FUN_418c62fc(iVar6,&local_30);
    return;
  default:
    goto switchD_418c6ae0_default;
  }
  QCalendarWidget::setCurrentPage((QCalendarWidget *)param_1,iVar6,iVar1);
  return;
}
