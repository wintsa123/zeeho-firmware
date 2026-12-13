// 功能：构造 QMouseEvent 对象。
// 名称：QMouseEvent
// 地址：0x41ae89b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEvent::QMouseEvent(QEvent::Type, QPointF const&, Qt::MouseButton, QFlags<Qt::MouseButton>,
   QFlags<Qt::KeyboardModifier>) */

QMouseEvent * __thiscall
QMouseEvent::QMouseEvent
          (QMouseEvent *this,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  QMouseEvent *local_20;
  undefined4 local_1c;
  undefined4 *puStack_18;

  local_20 = this;
  local_1c = param_2;
  puStack_18 = param_3;
  QInputEvent::QInputEvent((QInputEvent *)this,param_2,param_6);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined ***)this = &PTR__QMouseEvent_41bf1434;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = param_5;
  *(undefined4 *)(this + 0x2c) = param_4;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  QCursor::pos((QCursor *)&local_20);
  uVar2 = VectorSignedToFloat(local_1c,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar1;
  return this;
}
