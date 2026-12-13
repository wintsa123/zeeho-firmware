// 功能：构造 QMouseEvent 对象。
// 名称：QMouseEvent
// 地址：0x41ae8a80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEvent::QMouseEvent(QEvent::Type, QPointF const&, QPointF const&, QPointF const&,
   Qt::MouseButton, QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>) */

QMouseEvent * __thiscall
QMouseEvent::QMouseEvent
          (QMouseEvent *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QInputEvent::QInputEvent((QInputEvent *)this,param_2,param_8);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined ***)this = &PTR__QMouseEvent_41bf1434;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar1 = param_4[1];
  *(undefined4 *)(this + 0x1c) = *param_4;
  *(undefined4 *)(this + 0x20) = uVar1;
  uVar1 = param_5[1];
  *(undefined4 *)(this + 0x24) = *param_5;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x2c) = param_6;
  *(undefined4 *)(this + 0x30) = param_7;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}
