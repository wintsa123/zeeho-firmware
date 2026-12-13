// 功能：析构 QToolButton 对象。
// 名称：~QToolButton
// 地址：0x41903f66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::~QToolButton() */

QToolButton * __thiscall QToolButton::~QToolButton(QToolButton *this)

{
  ~QToolButton(this);
  operator_delete(this);
  return this;
}
