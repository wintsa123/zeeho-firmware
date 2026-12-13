// 功能：TouchPoint：设置 LastScenePos。
// 名称：setLastScenePos
// 地址：0x41ae99c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setLastScenePos(QPointF const&) */

void __thiscall QTouchEvent::TouchPoint::setLastScenePos(TouchPoint *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x70) = uVar1;
  return;
}
