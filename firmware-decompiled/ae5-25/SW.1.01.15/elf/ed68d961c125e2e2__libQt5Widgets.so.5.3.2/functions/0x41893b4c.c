// 功能：QWidgetPrivate：创建 sys。
// 名称：create_sys
// 地址：0x41893b4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::create_sys(unsigned int, bool, bool) */

void QWidgetPrivate::create_sys(uint param_1,bool param_2,bool param_3)

{
  byte bVar1;
  int iVar2;
  QWidget *pQVar3;
  int *piVar4;
  undefined4 uVar5;
  QBackingStore *this;
  uint uVar6;
  QSize *pQVar7;
  QWidget *this_00;
  QVariant *__s1;
  uint uVar8;
  QVariant aQStack_48 [16];
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;

  this_00 = *(QWidget **)(param_1 + 4);
  uVar6 = *(uint *)(param_1 + 0x9c);
  iVar2 = FUN_418739be(this_00,100,param_3);
  if ((iVar2 != 0) || (*(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f < 0)) {
    iVar2 = topData((QWidgetPrivate *)param_1);
    pQVar7 = *(QSize **)(iVar2 + 0x54);
    if (pQVar7 == (QSize *)0x0) {
      createTLSysExtra();
      iVar2 = topData((QWidgetPrivate *)param_1);
      pQVar7 = *(QSize **)(iVar2 + 0x54);
    }
    QObject::dynamicPropertyNames();
    FUN_418944ba((QSurfaceFormat *)&local_38,aQStack_48);
    local_34 = 0;
    local_30 = (int *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
    local_2c = (int *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
    FUN_41894484(aQStack_48);
    while( true ) {
      piVar4 = local_30;
      iVar2 = local_34 + 1;
      if (local_34 != 0) break;
      local_34 = 1;
      if (local_30 == local_2c) break;
      do {
        __s1 = (QVariant *)(*piVar4 + *(int *)(*piVar4 + 0xc));
        if ((__s1 != (QVariant *)0x0) &&
           (iVar2 = strncmp((char *)__s1,"_q_platform_",0xc), iVar2 == 0)) {
          QObject::property((char *)aQStack_48);
          QObject::setProperty((char *)pQVar7,__s1);
          ::QVariant::~QVariant(aQStack_48);
        }
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = local_30 + 1;
      local_34 = 0;
    }
    local_34 = iVar2;
    FUN_41894484((QSurfaceFormat *)&local_38);
    QWindow::setFlags(pQVar7,*(undefined4 *)(param_1 + 0x9c));
    fixPosIncludesFrame((QWidgetPrivate *)param_1);
    iVar2 = FUN_418739be(this_00,0x2b);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                          (QGuiApplicationPrivate::platform_integration,0xc), iVar2 != 0)) {
      FUN_41876a52((QSurfaceFormat *)&local_38,*(int *)(this_00 + 0x14) + 0x10);
      QWindow::resize(pQVar7);
    }
    else {
      QWindow::setGeometry((QRect *)pQVar7);
    }
    QGuiApplication::screens();
    iVar2 = topData((QWidgetPrivate *)param_1);
    local_38 = 0;
    FUN_41894464(aQStack_48,*(undefined4 *)(iVar2 + 0x5c),(QSurfaceFormat *)&local_38);
    QWindow::setScreen((QScreen *)pQVar7);
    FUN_418928f6(aQStack_48);
    QWindow::requestedFormat();
    uVar8 = uVar6 & 1;
    if (((uVar8 != 0) && (iVar2 = (**(code **)(*(int *)pQVar7 + 0x30))(pQVar7), iVar2 != 1)) &&
       (iVar2 = FUN_418739be(this_00,0x78), iVar2 != 0)) {
      QSurfaceFormat::setAlphaBufferSize((int)&local_38);
    }
    QWindow::setFormat((QSurfaceFormat *)pQVar7);
    pQVar3 = (QWidget *)QWidget::nativeParentWidget(this_00);
    if ((pQVar3 != (QWidget *)0x0) && (iVar2 = QWidget::windowHandle(pQVar3), iVar2 != 0)) {
      if (uVar8 == 0) {
        QWindow::setTransientParent((QWindow *)pQVar7);
        QWidget::windowHandle(pQVar3);
      }
      else {
        pQVar3 = (QWidget *)QWidget::window(pQVar3);
        QWidget::windowHandle(pQVar3);
        QWindow::setTransientParent((QWindow *)pQVar7);
      }
      QWindow::setParent((QWindow *)pQVar7);
    }
    iVar2 = topData((QWidgetPrivate *)param_1);
    bVar1 = *(byte *)(iVar2 + 0x51);
    iVar2 = qt_window_private((QWindow *)pQVar7);
    *(uint *)(iVar2 + 0x80) = ~(uint)bVar1 & 1;
    QWindow::create();
    if ((uVar6 & 0x11) == 1) {
      piVar4 = (int *)QWindow::handle();
      (**(code **)(*piVar4 + 0x84))(piVar4,1);
    }
    uVar5 = QWindow::flags();
    *(undefined4 *)(param_1 + 0x9c) = uVar5;
    iVar2 = QWidget::backingStore(this_00);
    if (iVar2 == 0) {
      if ((pQVar7 == (QSize *)0x0) || ((*(uint *)(*(int *)(this_00 + 0x14) + 8) & 0xff) == 0x11)) {
        QWidget::setAttribute(this_00,8,1);
      }
      else if ((int)(*(uint *)(*(int *)(this_00 + 0x14) + 8) << 0x1f) < 0) {
        this = operator_new(4);
        QBackingStore::QBackingStore(this,(QWindow *)pQVar7);
        QWidget::setBackingStore(this_00,this);
      }
    }
    setWindowModified_helper((QWidgetPrivate *)param_1);
    QWindow::winId();
    setWinId(param_1);
    FUN_41893368(this_00);
    if ((*(int *)(param_1 + 0x40) != 0) && (iVar2 = QRegion::isEmpty(), iVar2 == 0)) {
      setMask_sys((QWidgetPrivate *)param_1,(QRegion *)(*(int *)(param_1 + 0x40) + 0x20));
    }
    iVar2 = QWidget::isVisible(this_00);
    if (iVar2 != 0) {
      QWindow::setVisible(SUB41(pQVar7,0));
    }
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_38);
  }
  return;
}
