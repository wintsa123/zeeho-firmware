// 功能：TouchPoint：设置 Id。
// 名称：setId
// 地址：0x41ae985a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setId(int) */

void __thiscall QTouchEvent::TouchPoint::setId(TouchPoint *this,int param_1)

{
  undefined4 uVar1;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  *(int *)(*(int *)this + 4) = param_1;
  return;
}
