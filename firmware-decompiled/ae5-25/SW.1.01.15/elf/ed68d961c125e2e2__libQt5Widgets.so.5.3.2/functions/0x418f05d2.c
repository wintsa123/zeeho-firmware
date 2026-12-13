// 功能：析构 QPushButton 对象。
// 名称：~QPushButton
// 地址：0x418f05d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::~QPushButton() */

QPushButton * __thiscall QPushButton::~QPushButton(QPushButton *this)

{
  ~QPushButton(this);
  operator_delete(this);
  return this;
}
