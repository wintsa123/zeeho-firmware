// 功能：析构 QGraphicsProxyWidget 对象。
// 名称：~QGraphicsProxyWidget
// 地址：0x41964728
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::~QGraphicsProxyWidget() */

QGraphicsProxyWidget * __thiscall
QGraphicsProxyWidget::~QGraphicsProxyWidget(QGraphicsProxyWidget *this)

{
  ~QGraphicsProxyWidget(this);
  operator_delete(this);
  return this;
}
