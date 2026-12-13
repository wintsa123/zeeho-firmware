// 功能：析构 QMenu 对象。
// 名称：~QMenu
// 地址：0x418e9fae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::~QMenu() */

QMenu * __thiscall QMenu::~QMenu(QMenu *this)

{
  ~QMenu(this);
  operator_delete(this);
  return this;
}
