// 功能：析构 QListWidget 对象。
// 名称：~QListWidget
// 地址：0x419487ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::~QListWidget() */

QListWidget * __thiscall QListWidget::~QListWidget(QListWidget *this)

{
  ~QListWidget(this);
  operator_delete(this);
  return this;
}
