// 功能：析构 QRadioButton 对象。
// 名称：~QRadioButton
// 地址：0x418f11a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::~QRadioButton() */

QRadioButton * __thiscall QRadioButton::~QRadioButton(QRadioButton *this)

{
  *(undefined ***)this = &PTR_metaObject_41a31df4;
  *(undefined ***)(this + 8) = &PTR__QRadioButton_41a31ed0;
  QAbstractButton::~QAbstractButton((QAbstractButton *)this);
  return this;
}
