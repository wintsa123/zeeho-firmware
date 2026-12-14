// 功能：实现 doubleClickInterval：处理相关业务逻辑；调用 QApplication::doubleClickInterval、QGuiApplication::styleHints、QStyleHints::mouseDoubleClickInterval，返回处理结果。
// 名称：doubleClickInterval
// 地址：0x4186f1c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::doubleClickInterval() */

void QApplication::doubleClickInterval(void)

{
  QGuiApplication::styleHints();
  QStyleHints::mouseDoubleClickInterval();
  return;
}
