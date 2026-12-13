// 功能：析构 QPushButton 对象。
// 名称：~QPushButton
// 地址：0x418f05a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::~QPushButton() */

QPushButton * __thiscall QPushButton::~QPushButton(QPushButton *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2af74;
  *(undefined ***)(this + 8) = &PTR__QPushButton_41a2b050;
  QAbstractButton::~QAbstractButton((QAbstractButton *)this);
  return this;
}
