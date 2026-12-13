// 功能：析构 QTableWidget 对象。
// 名称：~QTableWidget
// 地址：0x4194be4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::~QTableWidget() */

QTableWidget * __thiscall QTableWidget::~QTableWidget(QTableWidget *this)

{
  ~QTableWidget(this);
  operator_delete(this);
  return this;
}
