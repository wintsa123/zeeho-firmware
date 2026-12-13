// 功能：TouchPoint：设置 Rect。
// 名称：setRect
// 地址：0x41ae9a26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setRect(QRectF const&) */

void __thiscall QTouchEvent::TouchPoint::setRect(TouchPoint *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)this;
  *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  return;
}
