// 功能：TouchPoint：设置 ScreenRect。
// 名称：setScreenRect
// 地址：0x41ae9a6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setScreenRect(QRectF const&) */

void __thiscall QTouchEvent::TouchPoint::setScreenRect(TouchPoint *this,QRectF *param_1)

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
  *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x30) = uVar1;
  *(undefined4 *)(iVar4 + 0x34) = uVar2;
  *(undefined4 *)(iVar4 + 0x38) = uVar3;
  return;
}
