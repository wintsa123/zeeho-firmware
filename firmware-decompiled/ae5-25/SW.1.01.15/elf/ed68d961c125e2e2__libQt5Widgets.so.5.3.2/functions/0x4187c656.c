// 功能：析构 QGridLayout 对象。
// 名称：~QGridLayout
// 地址：0x4187c656
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::~QGridLayout() */

QGridLayout * __thiscall QGridLayout::~QGridLayout(QGridLayout *this)

{
  ~QGridLayout(this);
  operator_delete(this);
  return this;
}
