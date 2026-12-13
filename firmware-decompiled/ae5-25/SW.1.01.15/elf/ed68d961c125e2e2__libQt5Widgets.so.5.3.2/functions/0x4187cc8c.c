// 功能：构造 QLayout 对象。
// 名称：QLayout
// 地址：0x4187cc8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::QLayout() */

QLayout * __thiscall QLayout::QLayout(QLayout *this)

{
  QLayoutPrivate *this_00;

  this_00 = operator_new(0x70);
  QLayoutPrivate::QLayoutPrivate(this_00);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,(QObject *)0x0);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_metaObject_41a301d0;
  *(undefined **)(this + 8) = &DAT_41a30240;
  return this;
}
