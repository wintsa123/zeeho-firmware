// 功能：TouchPoint：设置 Pos。
// 名称：setPos
// 地址：0x41ae988e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setPos(QPointF const&) */

void __thiscall QTouchEvent::TouchPoint::setPos(TouchPoint *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  iVar2 = *(int *)this;
  *(float *)(iVar2 + 0xc) = *(float *)param_1 - *(float *)(iVar2 + 0x14) * 0.5;
  *(float *)(iVar2 + 0x10) = *(float *)(param_1 + 4) - *(float *)(iVar2 + 0x18) * 0.5;
  return;
}
