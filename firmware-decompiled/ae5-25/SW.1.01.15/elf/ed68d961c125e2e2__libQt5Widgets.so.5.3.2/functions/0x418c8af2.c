// 功能：析构 QCheckBox 对象。
// 名称：~QCheckBox
// 地址：0x418c8af2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::~QCheckBox() */

QCheckBox * __thiscall QCheckBox::~QCheckBox(QCheckBox *this)

{
  ~QCheckBox(this);
  operator_delete(this);
  return this;
}
