// 功能：析构 QDesktopWidget 对象。
// 名称：~QDesktopWidget
// 地址：0x41892156
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::~QDesktopWidget() */

QDesktopWidget * __thiscall QDesktopWidget::~QDesktopWidget(QDesktopWidget *this)

{
  ~QDesktopWidget(this);
  operator_delete(this);
  return this;
}
