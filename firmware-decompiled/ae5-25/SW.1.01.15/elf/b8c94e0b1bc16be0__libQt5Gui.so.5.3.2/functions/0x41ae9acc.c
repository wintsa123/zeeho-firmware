// 功能：TouchPoint：设置 Flags。
// 名称：setFlags
// 地址：0x41ae9acc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setFlags(QFlags<QTouchEvent::TouchPoint::InfoFlag>) */

void __thiscall QTouchEvent::TouchPoint::setFlags(TouchPoint *this,undefined4 param_2)

{
  undefined4 uVar1;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  *(undefined4 *)(*(int *)this + 0x90) = param_2;
  return;
}
