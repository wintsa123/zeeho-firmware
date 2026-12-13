// 功能：QMainWindow：添加 ToolBar。
// 名称：addToolBar
// 地址：0x418e3f9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::addToolBar(QString const&) */

QToolBar * QMainWindow::addToolBar(QString *param_1)

{
  QToolBar *this;

  this = operator_new(0x18);
  QToolBar::QToolBar(this,(QWidget *)param_1);
  QWidget::setWindowTitle((QString *)this);
  addToolBar((QMainWindow *)param_1,this);
  return this;
}
