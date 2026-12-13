// 功能：析构 QTabWidget 对象。
// 名称：~QTabWidget
// 地址：0x418fabfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::~QTabWidget() */

QTabWidget * __thiscall QTabWidget::~QTabWidget(QTabWidget *this)

{
  ~QTabWidget(this);
  operator_delete(this);
  return this;
}
