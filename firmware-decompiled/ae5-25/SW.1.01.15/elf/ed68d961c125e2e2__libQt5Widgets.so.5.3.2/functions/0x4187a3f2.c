// 功能：析构 QFormLayout 对象。
// 名称：~QFormLayout
// 地址：0x4187a3f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::~QFormLayout() */

QFormLayout * __thiscall QFormLayout::~QFormLayout(QFormLayout *this)

{
  ~QFormLayout(this);
  operator_delete(this);
  return this;
}
