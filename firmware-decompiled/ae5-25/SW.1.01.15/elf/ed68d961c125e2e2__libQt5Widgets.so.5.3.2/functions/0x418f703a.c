// 功能：析构 QTabBar 对象。
// 名称：~QTabBar
// 地址：0x418f703a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::~QTabBar() */

QTabBar * __thiscall QTabBar::~QTabBar(QTabBar *this)

{
  ~QTabBar(this);
  operator_delete(this);
  return this;
}
