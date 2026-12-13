// 功能：析构 QStackedWidget 对象。
// 名称：~QStackedWidget
// 地址：0x418f6396
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::~QStackedWidget() */

QStackedWidget * __thiscall QStackedWidget::~QStackedWidget(QStackedWidget *this)

{
  ~QStackedWidget(this);
  operator_delete(this);
  return this;
}
