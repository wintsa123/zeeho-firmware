// 功能：构造 QTabletEvent 对象。
// 名称：QTabletEvent
// 地址：0x41ae8dee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabletEvent::QTabletEvent(QEvent::Type, QPointF const&, QPointF const&, int, int, float, int,
   int, float, float, int, QFlags<Qt::KeyboardModifier>, long long) */

QTabletEvent * __thiscall
QTabletEvent::QTabletEvent
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,QTabletEvent *this,
          undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = _FUN_41ae8e64 + 0x41ae8e06;
  QInputEvent::QInputEvent((QInputEvent *)this,param_5,param_13);
  uVar1 = *param_6;
  uVar2 = param_6[1];
  *(int *)this = *(int *)(iVar3 + FUN_41ae8e64) + 8;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar1 = param_7[1];
  *(undefined4 *)(this + 0x1c) = *param_7;
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = param_8;
  *(undefined4 *)(this + 0x38) = param_1;
  *(undefined4 *)(this + 0x3c) = param_2;
  *(undefined4 *)(this + 0x28) = param_9;
  *(undefined4 *)(this + 0x40) = param_3;
  *(undefined4 *)(this + 0x2c) = param_10;
  *(undefined4 *)(this + 0x30) = param_11;
  *(undefined4 *)(this + 0x34) = param_12;
  *(undefined4 *)(this + 0x48) = param_14;
  *(undefined4 *)(this + 0x4c) = param_15;
  *(undefined4 *)(this + 0x50) = 0;
  return this;
}
