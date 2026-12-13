// 功能：构造 QAbstractScrollArea 对象。
// 名称：QAbstractScrollArea
// 地址：0x419063ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::QAbstractScrollArea(QWidget*) */

QAbstractScrollArea * __thiscall
QAbstractScrollArea::QAbstractScrollArea(QAbstractScrollArea *this,QWidget *param_1)

{
  QAbstractScrollAreaPrivate *this_00;

  this_00 = operator_new(0x18c);
  QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate(this_00);
  QFrame::QFrame((QFrame *)this,this_00,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a2bf94;
  *(undefined ***)(this + 8) = &PTR__QAbstractScrollArea_41a2c074;
  QAbstractScrollAreaPrivate::init(*(QAbstractScrollAreaPrivate **)(this + 4));
  return this;
}
