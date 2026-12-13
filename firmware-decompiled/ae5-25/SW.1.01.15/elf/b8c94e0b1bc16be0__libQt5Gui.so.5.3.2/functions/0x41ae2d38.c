// 功能：调用 QGuiApplication::focusObjectChanged 处理状态变化。
// 名称：_q_updateFocusObject
// 地址：0x41ae2d38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::_q_updateFocusObject(QObject*) */

void __thiscall
QGuiApplicationPrivate::_q_updateFocusObject(QGuiApplicationPrivate *this,QObject *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  QGuiApplication *this_00;
  QVariant aQStack_48 [20];
  QEvent aQStack_34 [24];

  this_00 = *(QGuiApplication **)(this + 4);
  if (param_1 == (QObject *)0x0) {
    uVar1 = 0;
  }
  else {
    QInputMethodQueryEvent::QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_34,1);
    QCoreApplication::sendEvent(param_1,aQStack_34);
    QInputMethodQueryEvent::value(aQStack_48,aQStack_34,1);
    uVar1 = ::QVariant::toBool();
    ::QVariant::~QVariant(aQStack_48);
    QInputMethodQueryEvent::~QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_34);
  }
  FUN_41adac9c(uVar1);
  piVar2 = (int *)(**(code **)(*platform_integration + 0x30))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 100))(piVar2,param_1);
  }
  QGuiApplication::focusObjectChanged(this_00,param_1);
  return;
}
