// 功能：QApplication：设置 Style。
// 名称：setStyle
// 地址：0x41870a54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setStyle(QStyle*) */

void QApplication::setStyle(QStyle *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  QObject *pQVar4;
  QStyle *pQVar5;
  QStyle *pQVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  QWidget *this;
  undefined4 *puVar10;
  char *pcVar11;
  undefined **ppuVar12;
  undefined4 *puVar13;
  int local_40;
  undefined4 *local_3c;
  QApplicationPrivate aQStack_38 [20];

  if (param_1 == (QStyle *)0x0) {
    return;
  }
  if (QApplicationPrivate::app_style == param_1) {
    return;
  }
  allWidgets();
  pcVar11 = &QCoreApplicationPrivate::is_app_running;
  if (QApplicationPrivate::app_style != (QStyle *)0x0) {
    if ((QCoreApplicationPrivate::is_app_running != '\0') &&
       (QCoreApplicationPrivate::is_app_closing == '\0')) {
      piVar2 = (int *)(local_40 + 0x10 + *(int *)(local_40 + 8) * 4);
      while (piVar2 != (int *)(local_40 + 0x10 + *(int *)(local_40 + 0xc) * 4)) {
        piVar9 = piVar2 + 1;
        iVar8 = *piVar2;
        piVar2 = piVar9;
        if ((*(char *)(*(int *)(iVar8 + 0x14) + 8) != '\x11') &&
           (iVar1 = FUN_418739be(iVar8,0x42), iVar1 != 0)) {
          (**(code **)(*(int *)QApplicationPrivate::app_style + 0x34))
                    (QApplicationPrivate::app_style,iVar8);
        }
      }
    }
    (**(code **)(*(int *)QApplicationPrivate::app_style + 0x3c))
              (QApplicationPrivate::app_style,QCoreApplication::self);
  }
  pQVar6 = QApplicationPrivate::app_style;
  DataMemoryBarrier(0x1b);
  if (((DAT_41a3a4f0 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_41a3a4f0), iVar8 != 0)) {
    QApplicationPrivate::desktopStyleKey(aQStack_38);
    piVar2 = (int *)QStyleFactory::create((QString *)aQStack_38);
    FUN_4186e0ca(aQStack_38);
    if (piVar2 == (int *)0x0) {
      DAT_41a3a4f4 = &QArrayData::shared_null;
    }
    else {
      (**(code **)*piVar2)(piVar2);
      pcVar3 = (char *)QMetaObject::className();
      QByteArray::QByteArray((QByteArray *)&DAT_41a3a4f4,pcVar3,-1);
      (**(code **)(*piVar2 + 0x10))(piVar2);
    }
    __cxa_guard_release(&DAT_41a3a4f0);
    __aeabi_atexit(&DAT_41a3a4f4,FUN_41873c34 + 1,&DAT_41a3a3e0,FUN_41873c34 + 1,pcVar11,
                   FUN_41873c34 + 1);
  }
  local_3c = DAT_41a3a4f4;
  FUN_4186dff2();
  (*(code *)**(undefined4 **)param_1)(param_1);
  pcVar3 = (char *)QMetaObject::className();
  QByteArray::QByteArray((QByteArray *)aQStack_38,pcVar3,-1);
  QApplicationPrivate::overrides_native_style = FUN_4187389e(&local_3c,aQStack_38);
  FUN_41873c34(aQStack_38);
  FUN_41873c34(&local_3c);
  if ((*(int *)(QApplicationPrivate::styleSheet + 4) == 0) ||
     (iVar8 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20), iVar8 != 0)) {
    QApplicationPrivate::app_style = param_1;
  }
  else {
    pQVar4 = operator_new(0x28);
    FUN_418a93be(pQVar4,param_1);
    QObject::setParent((QObject *)param_1);
    QApplicationPrivate::app_style = (QStyle *)pQVar4;
  }
  QObject::setParent((QObject *)QApplicationPrivate::app_style);
  if (QApplicationPrivate::set_pal == (QPalette *)0x0) {
    puVar13 = &QApplicationPrivate::sys_pal;
    if (QApplicationPrivate::sys_pal == 0) {
      (**(code **)(*(int *)QApplicationPrivate::app_style + 0x54))(aQStack_38);
      QApplicationPrivate::setSystemPalette((QPalette *)aQStack_38);
      QPalette::~QPalette((QPalette *)aQStack_38);
    }
    else {
      FUN_4186eb24();
      FUN_41870668();
      QApplicationPrivate::initializeWidgetPaletteHash();
      QApplicationPrivate::initializeWidgetFontHash();
      QApplicationPrivate::setPalette_helper((QPalette *)*puVar13,(char *)0x0,false);
    }
  }
  else {
    setPalette(QApplicationPrivate::set_pal,(char *)0x0);
  }
  (**(code **)(*(int *)QApplicationPrivate::app_style + 0x38))
            (QApplicationPrivate::app_style,QCoreApplication::self);
  if ((*pcVar11 != '\0') && (QCoreApplicationPrivate::is_app_closing == '\0')) {
    puVar13 = (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 8) * 4);
    while (puVar13 != (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 0xc) * 4)) {
      puVar10 = puVar13 + 1;
      this = (QWidget *)*puVar13;
      puVar13 = puVar10;
      if ((*(char *)(*(int *)(this + 0x14) + 8) != '\x11') &&
         (iVar8 = FUN_418739be(this,0x42), iVar8 != 0)) {
        pQVar4 = (QObject *)QWidget::style(this);
        if (pQVar4 == (QObject *)QApplicationPrivate::app_style) {
          (**(code **)(*(int *)pQVar4 + 0x30))(pQVar4,this);
        }
        else {
          QWidget::styleSheet();
          QWidget::setStyleSheet(this,(QString *)aQStack_38);
          FUN_4186e0ca(aQStack_38);
        }
      }
    }
    puVar13 = (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 8) * 4);
    while (puVar13 != (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 0xc) * 4)) {
      puVar10 = puVar13 + 1;
      pQVar4 = (QObject *)*puVar13;
      puVar13 = puVar10;
      if ((*(char *)(*(int *)(pQVar4 + 0x14) + 8) != '\x11') &&
         (iVar8 = FUN_418739be(pQVar4,0x56), iVar8 == 0)) {
        QEvent::QEvent((QEvent *)aQStack_38,100);
        QCoreApplication::sendEvent(pQVar4,(QEvent *)aQStack_38);
        QWidget::update((QWidget *)pQVar4);
        QEvent::~QEvent((QEvent *)aQStack_38);
      }
    }
  }
  ppuVar12 = &PTR_PTR_41a28e20;
  pQVar5 = (QStyle *)QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
  if (pQVar5 == (QStyle *)0x0) {
    if ((pQVar6 == (QStyle *)0x0) || (*(int *)(*(int *)(pQVar6 + 4) + 8) != QCoreApplication::self))
    goto LAB_41870d44;
    pcVar7 = *(code **)(*(int *)pQVar6 + 0x10);
  }
  else {
    iVar8 = *(int *)(pQVar5 + 0x10);
    *(int *)(pQVar5 + 0x10) = iVar8 + -1;
    if (iVar8 + -1 != 0) goto LAB_41870d44;
    pcVar7 = *(code **)(*(int *)pQVar5 + 0x10);
    pQVar6 = pQVar5;
  }
  (*pcVar7)(pQVar6);
LAB_41870d44:
  if (QApplicationPrivate::focus_widget != (QWidget *)0x0) {
    QFocusEvent::QFocusEvent
              ((QFocusEvent *)aQStack_38,8,7,QApplicationPrivate::focus_widget,ppuVar12);
    pQVar4 = (QObject *)QWidget::style(QApplicationPrivate::focus_widget);
    QCoreApplication::sendEvent(pQVar4,(QEvent *)aQStack_38);
    QWidget::update(QApplicationPrivate::focus_widget);
    QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_38);
  }
  FUN_41873d92(&local_40);
  return;
}
