// 功能：析构 QGroupBox 对象。
// 名称：~QGroupBox
// 地址：0x418ddafc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::~QGroupBox() */

QGroupBox * __thiscall QGroupBox::~QGroupBox(QGroupBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2a574;
  *(undefined ***)(this + 8) = &PTR__QGroupBox_41a2a644;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
