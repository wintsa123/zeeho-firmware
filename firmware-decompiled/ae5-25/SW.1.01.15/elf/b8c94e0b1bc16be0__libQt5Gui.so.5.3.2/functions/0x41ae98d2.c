// 功能：TouchPoint：设置 ScreenPos。
// 名称：setScreenPos
// 地址：0x41ae98d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setScreenPos(QPointF const&) */

void __thiscall QTouchEvent::TouchPoint::setScreenPos(TouchPoint *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  iVar2 = *(int *)this;
  *(float *)(iVar2 + 0x2c) = *(float *)param_1 - *(float *)(iVar2 + 0x34) * 0.5;
  *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 4) - *(float *)(iVar2 + 0x38) * 0.5;
  return;
}
