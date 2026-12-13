// 功能：运行 Qt 图形事件循环。
// 名称：exec
// 地址：0x41adf108
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::exec() */

void QGuiApplication::exec(void)

{
  QAccessible::setRootObject(QCoreApplication::self);
  QCoreApplication::exec();
  return;
}
