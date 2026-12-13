// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::rect 的调用。
// 名称：rect
// 地址：0x4186c1b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTouchEvent::TouchPoint::rect(void)

{
  rect();
  return;
}
