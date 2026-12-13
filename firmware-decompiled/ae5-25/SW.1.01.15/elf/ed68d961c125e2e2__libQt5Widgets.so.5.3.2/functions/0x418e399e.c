// 功能：析构 QMainWindow 对象。
// 名称：~QMainWindow
// 地址：0x418e399e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::~QMainWindow() */

QMainWindow * __thiscall QMainWindow::~QMainWindow(QMainWindow *this)

{
  ~QMainWindow(this);
  operator_delete(this);
  return this;
}
