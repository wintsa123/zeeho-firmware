// 功能：析构 QWidget 对象。
// 名称：~QWidget
// 地址：0x41887c9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::~QWidget() */

QWidget * __thiscall QWidget::~QWidget(QWidget *this)

{
  ~QWidget(this);
  operator_delete(this);
  return this;
}
