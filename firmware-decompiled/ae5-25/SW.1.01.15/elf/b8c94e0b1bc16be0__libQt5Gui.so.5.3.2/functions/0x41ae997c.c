// 功能：TouchPoint：设置 StartNormalizedPos。
// 名称：setStartNormalizedPos
// 地址：0x41ae997c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setStartNormalizedPos(QPointF const&) */

void __thiscall QTouchEvent::TouchPoint::setStartNormalizedPos(TouchPoint *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x60) = uVar1;
  return;
}
