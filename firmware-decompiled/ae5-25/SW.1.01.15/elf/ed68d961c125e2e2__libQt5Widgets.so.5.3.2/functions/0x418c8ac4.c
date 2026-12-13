// 功能：析构 QCheckBox 对象。
// 名称：~QCheckBox
// 地址：0x418c8ac4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::~QCheckBox() */

QCheckBox * __thiscall QCheckBox::~QCheckBox(QCheckBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a30e00;
  *(undefined ***)(this + 8) = &PTR__QCheckBox_41a30edc;
  QAbstractButton::~QAbstractButton((QAbstractButton *)this);
  return this;
}
