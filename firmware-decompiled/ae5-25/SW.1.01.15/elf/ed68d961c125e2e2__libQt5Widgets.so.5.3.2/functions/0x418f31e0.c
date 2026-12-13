// 功能：析构 QDoubleSpinBox 对象。
// 名称：~QDoubleSpinBox
// 地址：0x418f31e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::~QDoubleSpinBox() */

QDoubleSpinBox * __thiscall QDoubleSpinBox::~QDoubleSpinBox(QDoubleSpinBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a32398;
  *(undefined ***)(this + 8) = &PTR__QDoubleSpinBox_41a32484;
  QAbstractSpinBox::~QAbstractSpinBox((QAbstractSpinBox *)this);
  return this;
}
