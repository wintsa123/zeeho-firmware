// 功能：析构 QDockWidget 对象。
// 名称：~QDockWidget
// 地址：0x418d4a82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::~QDockWidget() */

QDockWidget * __thiscall QDockWidget::~QDockWidget(QDockWidget *this)

{
  ~QDockWidget(this);
  operator_delete(this);
  return this;
}
