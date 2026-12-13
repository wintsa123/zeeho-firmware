// 功能：析构 QMenuBar 对象。
// 名称：~QMenuBar
// 地址：0x418ed0ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::~QMenuBar() */

QMenuBar * __thiscall QMenuBar::~QMenuBar(QMenuBar *this)

{
  ~QMenuBar(this);
  operator_delete(this);
  return this;
}
