// 功能：析构 QScrollArea 对象。
// 名称：~QScrollArea
// 地址：0x41907ffe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::~QScrollArea() */

QScrollArea * __thiscall QScrollArea::~QScrollArea(QScrollArea *this)

{
  ~QScrollArea(this);
  operator_delete(this);
  return this;
}
