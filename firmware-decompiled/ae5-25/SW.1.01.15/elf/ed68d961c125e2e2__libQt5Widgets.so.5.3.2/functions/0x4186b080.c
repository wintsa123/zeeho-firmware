// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::screenRect 的调用。
// 名称：screenRect
// 地址：0x4186b080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTouchEvent::TouchPoint::screenRect(void)

{
  screenRect();
  return;
}
