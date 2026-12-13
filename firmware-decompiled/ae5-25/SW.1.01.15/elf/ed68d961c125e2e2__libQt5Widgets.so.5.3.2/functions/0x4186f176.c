// 功能：运行 Qt 图形事件循环（QGuiApplication::exec）。
// 名称：exec
// 地址：0x4186f176
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::exec() */

void QApplication::exec(void)

{
  QGuiApplication::exec();
  return;
}
