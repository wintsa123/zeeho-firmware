// 功能：构造 QNativeGestureEvent 对象。
// 名称：QNativeGestureEvent
// 地址：0x41ae8e6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNativeGestureEvent::QNativeGestureEvent(Qt::NativeGestureType, QPointF const&, QPointF const&,
   QPointF const&, float, unsigned long, unsigned long long) */

QNativeGestureEvent * __thiscall
QNativeGestureEvent::QNativeGestureEvent
          (undefined4 param_1,QNativeGestureEvent *this,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QInputEvent::QInputEvent((QInputEvent *)this,0xc5,0,param_5,param_5);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  *(undefined4 *)(this + 0x14) = param_3;
  *(undefined ***)this = &PTR_FUN_41ae33c0_1_41bf1038;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  uVar1 = param_5[1];
  *(undefined4 *)(this + 0x20) = *param_5;
  *(undefined4 *)(this + 0x24) = uVar1;
  uVar1 = param_6[1];
  *(undefined4 *)(this + 0x28) = *param_6;
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined4 *)(this + 0x30) = param_1;
  *(undefined4 *)(this + 0x34) = param_7;
  *(undefined4 *)(this + 0x38) = param_8;
  *(undefined4 *)(this + 0x3c) = param_9;
  return this;
}
