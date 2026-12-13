// 功能：调用 QGuiApplication::focusWindowChanged 处理状态变化。
// 名称：processActivatedEvent
// 地址：0x41ae2db8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processActivatedEvent(QWindowSystemInterfacePrivate::ActivatedWindowEvent*)
    */

void QGuiApplicationPrivate::processActivatedEvent(ActivatedWindowEvent *param_1)

{
  QObject *this;
  QGuiApplicationPrivate *this_00;
  QWindow *this_01;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QObject *pQVar5;
  uint uVar6;
  Connection aCStack_3c [4];
  QEvent aQStack_38 [20];

  this_01 = (QWindow *)FUN_41ae3b82(param_1 + 0xc);
  this = focus_window;
  if (focus_window != (QObject *)this_01) {
    if (((this_01 != (QWindow *)0x0) &&
        (piVar1 = (int *)QWindow::handle(this_01), piVar1 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*piVar1 + 0x90))(), iVar2 != 0)) {
      (**(code **)(*piVar1 + 0x8c))(piVar1,0);
    }
    if (this == (QObject *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*(int *)this + 0x40))(this);
      QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_38,0x17,7);
      QCoreApplication::sendSpontaneousEvent(this,aQStack_38);
      QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_38);
    }
    focus_window = (QObject *)this_01;
    if (QCoreApplication::self != (QObject *)0x0) {
      if (this == (QObject *)0x0) {
        iVar4 = (**(code **)(*platform_integration + 8))(platform_integration,8);
        if (iVar4 == 0) {
          setApplicationState(4);
        }
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x14);
        if ((((uVar6 & 0xfffffffb) == 3) && (this_01 != (QWindow *)0x0)) &&
           (uVar3 = QWindow::flags(this_01), (uVar3 & 9) == 9)) {
          uVar6 = 4;
        }
        QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_38,9,uVar6);
        QCoreApplication::sendSpontaneousEvent(this,aQStack_38);
        QObject::disconnect(this,"2focusObjectChanged(QObject*)",QCoreApplication::self,
                            "1_q_updateFocusObject(QObject*)");
        QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_38);
      }
      if (focus_window == (QObject *)0x0) {
        iVar4 = (**(code **)(*platform_integration + 8))(platform_integration,8);
        if (iVar4 == 0) {
          setApplicationState(2);
        }
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x14);
        if ((((uVar6 & 0xfffffffb) == 3) && (this != (QObject *)0x0)) &&
           (uVar3 = QWindow::flags((QWindow *)this), (uVar3 & 9) == 9)) {
          uVar6 = 4;
        }
        QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_38,8,uVar6);
        QCoreApplication::sendSpontaneousEvent(focus_window,aQStack_38);
        QObject::connect(aCStack_3c,focus_window,"2focusObjectChanged(QObject*)",
                         QCoreApplication::self,"1_q_updateFocusObject(QObject*)",0);
        QMetaObject::Connection::~Connection(aCStack_3c);
        QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_38);
      }
      if (self != (QGuiApplicationPrivate *)0x0) {
        (**(code **)(*(int *)self + 0x18))(self,this);
        iVar4 = QGuiApplication::focusObject();
        this_00 = self;
        if (iVar2 != iVar4) {
          pQVar5 = (QObject *)QGuiApplication::focusObject();
          _q_updateFocusObject(this_00,pQVar5);
        }
      }
      QGuiApplication::focusWindowChanged((QGuiApplication *)QCoreApplication::self,this_01);
      if (this != (QObject *)0x0) {
        QWindow::activeChanged((QWindow *)this);
      }
      if (this_01 != (QWindow *)0x0) {
        QWindow::activeChanged(this_01);
      }
    }
  }
  return;
}
