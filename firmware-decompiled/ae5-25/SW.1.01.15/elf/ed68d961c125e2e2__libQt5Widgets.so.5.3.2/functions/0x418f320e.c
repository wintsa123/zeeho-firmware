// 功能：析构 QDoubleSpinBox 对象。
// 名称：~QDoubleSpinBox
// 地址：0x418f320e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::~QDoubleSpinBox() */

QDoubleSpinBox * __thiscall QDoubleSpinBox::~QDoubleSpinBox(QDoubleSpinBox *this)

{
  ~QDoubleSpinBox(this);
  operator_delete(this);
  return this;
}
