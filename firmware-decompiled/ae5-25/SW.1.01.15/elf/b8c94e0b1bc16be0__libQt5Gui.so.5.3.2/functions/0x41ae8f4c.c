// 功能：构造 QDragMoveEvent 对象。
// 名称：QDragMoveEvent
// 地址：0x41ae8f4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragMoveEvent::QDragMoveEvent(QPoint const&, QFlags<Qt::DropAction>, QMimeData const*,
   QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>, QEvent::Type) */

QDragMoveEvent * __thiscall
QDragMoveEvent::QDragMoveEvent
          (QDragMoveEvent *this,undefined4 *param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_14 = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
  QDropEvent::QDropEvent((QDropEvent *)this,&local_18,param_3,param_4,param_5,param_6,param_7);
  uVar1 = *param_1;
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined ***)this = &PTR__QDragMoveEvent_41bf1524;
  uVar2 = param_1[1];
  *(undefined4 *)(this + 0x30) = uVar2;
  *(undefined4 *)(this + 0x34) = uVar1;
  *(undefined4 *)(this + 0x38) = uVar2;
  return this;
}
