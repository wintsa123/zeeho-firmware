// 功能：析构 QLayout 对象。
// 名称：~QLayout
// 地址：0x4187d3fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::~QLayout() */

QLayout * __thiscall QLayout::~QLayout(QLayout *this)

{
  ~QLayout(this);
  operator_delete(this);
  return this;
}
