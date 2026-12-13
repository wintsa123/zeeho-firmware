// 功能：析构 QBoxLayout 对象。
// 名称：~QBoxLayout
// 地址：0x418778ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::~QBoxLayout() */

QBoxLayout * __thiscall QBoxLayout::~QBoxLayout(QBoxLayout *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2fd28;
  *(undefined ***)(this + 8) = &PTR__QBoxLayout_41a2fda8;
  FUN_41878578(*(undefined4 *)(this + 4));
  QLayout::~QLayout((QLayout *)this);
  return this;
}
