// 功能：TouchPoint：设置 状态。
// 名称：setState
// 地址：0x41ae9874
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setState(QFlags<Qt::TouchPointState>) */

void __thiscall QTouchEvent::TouchPoint::setState(TouchPoint *this,undefined4 param_2)

{
  undefined4 uVar1;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  *(undefined4 *)(*(int *)this + 8) = param_2;
  return;
}
