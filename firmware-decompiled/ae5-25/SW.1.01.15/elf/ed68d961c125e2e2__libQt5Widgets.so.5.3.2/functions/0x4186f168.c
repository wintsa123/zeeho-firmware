// 功能：QApplication：启动 DragDistance。
// 名称：startDragDistance
// 地址：0x4186f168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::startDragDistance() */

void QApplication::startDragDistance(void)

{
  QGuiApplication::styleHints();
  QStyleHints::startDragDistance();
  return;
}
