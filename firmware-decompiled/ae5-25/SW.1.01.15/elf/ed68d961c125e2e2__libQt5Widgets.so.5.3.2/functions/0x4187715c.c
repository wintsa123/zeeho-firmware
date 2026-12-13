// 功能：构造 QVBoxLayout 对象。
// 名称：QVBoxLayout
// 地址：0x4187715c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVBoxLayout::QVBoxLayout() */

QVBoxLayout * __thiscall QVBoxLayout::QVBoxLayout(QVBoxLayout *this)

{
  QBoxLayout::QBoxLayout((QBoxLayout *)this,2,0);
  *(undefined ***)this = &PTR_metaObject_41a2fec0;
  *(undefined ***)(this + 8) = &PTR__QVBoxLayout_41a2ff40;
  return this;
}
