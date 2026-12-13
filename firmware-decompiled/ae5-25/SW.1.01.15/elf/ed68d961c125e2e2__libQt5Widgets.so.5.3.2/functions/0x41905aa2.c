// 功能：析构 QAbstractScrollArea 对象。
// 名称：~QAbstractScrollArea
// 地址：0x41905aa2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::~QAbstractScrollArea() */

QAbstractScrollArea * __thiscall
QAbstractScrollArea::~QAbstractScrollArea(QAbstractScrollArea *this)

{
  ~QAbstractScrollArea(this);
  operator_delete(this);
  return this;
}
