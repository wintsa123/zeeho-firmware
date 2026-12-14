// 功能：实现 cursorRectangle：处理相关业务逻辑；调用 QInputMethod::cursorRectangle、QGuiApplication::focusObject、QInputMethodQueryEvent::QInputMethodQueryEvent、QCoreApplication::sendEvent、QInputMethodQueryEvent::value，根据条件分支处理，返回处理结果。
// 名称：cursorRectangle
// 地址：0x41aeab96
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::cursorRectangle() const */

undefined4 __thiscall QInputMethod::cursorRectangle(QInputMethod *this)

{
  QObject *pQVar1;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  QEvent aQStack_24 [20];

  iVar2 = *(int *)(this + 4);
  pQVar1 = (QObject *)QGuiApplication::focusObject();
  if (pQVar1 == (QObject *)0x0) {
    return 0;
  }
  QInputMethodQueryEvent::QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_24,2);
  QCoreApplication::sendEvent(pQVar1,aQStack_24);
  QInputMethodQueryEvent::value((QVariant *)&local_38,aQStack_24,2);
  ::QVariant::toRectF();
  local_48 = extraout_s0;
  local_44 = extraout_s1;
  local_40 = extraout_s2;
  local_3c = extraout_s3;
  ::QVariant::~QVariant((QVariant *)&local_38);
  if ((local_40 <= 0.0) || (local_3c <= 0.0)) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
  }
  else {
    QTransform::mapRect((QTransform *)(iVar2 + 0x40),(QRectF *)&local_48);
    local_38 = extraout_s0_00;
    local_34 = extraout_s1_00;
    local_30 = extraout_s2_00;
    local_2c = extraout_s3_00;
  }
  QInputMethodQueryEvent::~QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_24);
  return local_38;
}
