// 功能：析构 QDialogButtonBox 对象。
// 名称：~QDialogButtonBox
// 地址：0x418d3502
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::~QDialogButtonBox() */

QDialogButtonBox * __thiscall QDialogButtonBox::~QDialogButtonBox(QDialogButtonBox *this)

{
  ~QDialogButtonBox(this);
  operator_delete(this);
  return this;
}
