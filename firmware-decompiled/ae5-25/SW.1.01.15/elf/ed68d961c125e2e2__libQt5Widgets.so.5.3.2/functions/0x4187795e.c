// 功能：析构 QVBoxLayout 对象。
// 名称：~QVBoxLayout
// 地址：0x4187795e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVBoxLayout::~QVBoxLayout() */

QVBoxLayout * __thiscall QVBoxLayout::~QVBoxLayout(QVBoxLayout *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2fec0;
  *(undefined ***)(this + 8) = &PTR__QVBoxLayout_41a2ff40;
  QBoxLayout::~QBoxLayout((QBoxLayout *)this);
  return this;
}
