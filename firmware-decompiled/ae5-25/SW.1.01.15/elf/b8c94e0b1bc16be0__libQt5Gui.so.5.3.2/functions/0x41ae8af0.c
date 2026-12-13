// 功能：构造 QHoverEvent 对象。
// 名称：QHoverEvent
// 地址：0x41ae8af0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHoverEvent::QHoverEvent(QEvent::Type, QPointF const&, QPointF const&,
   QFlags<Qt::KeyboardModifier>) */

QHoverEvent * __thiscall
QHoverEvent::QHoverEvent
          (QHoverEvent *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QInputEvent::QInputEvent((QInputEvent *)this,param_2,param_5,param_4,param_4);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined ***)this = &PTR__QHoverEvent_41bf1444;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar1 = param_4[1];
  *(undefined4 *)(this + 0x1c) = *param_4;
  *(undefined4 *)(this + 0x20) = uVar1;
  return this;
}
