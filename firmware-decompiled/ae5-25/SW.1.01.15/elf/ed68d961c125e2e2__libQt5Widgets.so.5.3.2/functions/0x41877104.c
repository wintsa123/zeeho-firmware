// 功能：构造 QHBoxLayout 对象。
// 名称：QHBoxLayout
// 地址：0x41877104
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHBoxLayout::QHBoxLayout() */

QHBoxLayout * __thiscall QHBoxLayout::QHBoxLayout(QHBoxLayout *this)

{
  QBoxLayout::QBoxLayout((QBoxLayout *)this,0);
  *(undefined ***)this = &PTR_metaObject_41a2fdf4;
  *(undefined ***)(this + 8) = &PTR__QHBoxLayout_41a2fe74;
  return this;
}
