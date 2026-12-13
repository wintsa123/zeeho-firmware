// 功能：QGuiApplicationPrivate：设置 ApplicationState。
// 名称：setApplicationState
// 地址：0x41ae0c88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::setApplicationState(Qt::ApplicationState) */

void QGuiApplicationPrivate::setApplicationState
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (applicationState == param_1) {
    return;
  }
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  applicationState = param_1;
  if (param_1 == 2) {
    uVar1 = 0x7a;
  }
  else {
    if (param_1 != 4) goto LAB_41ae0cbe;
    uVar1 = 0x79;
  }
  QEvent::QEvent((QEvent *)&iStack_20,uVar1);
  QCoreApplication::sendSpontaneousEvent(QCoreApplication::self,(QEvent *)&iStack_20);
  QEvent::~QEvent((QEvent *)&iStack_20);
LAB_41ae0cbe:
  QApplicationStateChangeEvent::QApplicationStateChangeEvent
            ((QApplicationStateChangeEvent *)&iStack_20,applicationState);
  QCoreApplication::sendSpontaneousEvent(QCoreApplication::self,(QEvent *)&iStack_20);
  QGuiApplication::applicationStateChanged
            ((QGuiApplication *)QCoreApplication::self,applicationState);
  FUN_41ae33f4((QEvent *)&iStack_20);
  return;
}
