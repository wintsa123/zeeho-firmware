// 功能：构造 QStyle 对象。
// 名称：QStyle
// 地址：0x41897e2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::QStyle(QStylePrivate&) */

QStyle * __thiscall QStyle::QStyle(QStyle *this,QStylePrivate *param_1)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41a306a8;
  *(QStyle **)(*(int *)(this + 4) + 0x44) = this;
  return this;
}
