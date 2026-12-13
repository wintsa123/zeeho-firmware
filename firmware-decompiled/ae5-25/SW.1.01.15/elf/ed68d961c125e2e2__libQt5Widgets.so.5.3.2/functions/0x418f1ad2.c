// 功能：析构 QScrollBar 对象。
// 名称：~QScrollBar
// 地址：0x418f1ad2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::~QScrollBar() */

QScrollBar * __thiscall QScrollBar::~QScrollBar(QScrollBar *this)

{
  ~QScrollBar(this);
  operator_delete(this);
  return this;
}
